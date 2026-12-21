//
//  CpxRSDriver.m — port of 1.5.
//
//  Original reference points:
//   * initWithPortName: 0x100004725 — condition(named "Device") + 2 locks
//   * openPort 0x10000486e = [lock lock];  closePort 0x10000488b = [lock unlock]
//   * send: 0x1000048a8 — IOHIDDeviceSetReport(dev, 1, 0, bytes, length);
//                          failure → CpxRSDriverException "Report sending failed."
//   * sendFrame: 0x100004992 — clears lastReceivedFrame under lock, then send:getFrameData
//   * inputCallback:length: 0x100004a41 — CpxFrame initWithHelloByte:*data, copy report,
//                          checkCRC → store + broadcast, else throw "Invalid CRC."
//   * receiveFrame 0x100004b65 — 5 × waitUntilDate(now+2 s); counter 6→2 timeout throw;
//                          disconnected/nil → CpxDeviceDisconnectedException (Dialogs table)
//   * setDisconnected: 0x100004dcd — sets flag, broadcasts condition when YES
//
#import "CpxRSDriver.h"

// Both accessors are hand-implemented (setter broadcasts the condition), which
// suppresses clang's ivar synthesis — declare the backing ivar explicitly.
@interface CpxRSDriver ()
{
    BOOL _disconnectedFlag;
}
@end

@implementation CpxRSDriver

- (instancetype)initWithPortName:(IOHIDDeviceRef)device
{
    if ((self = [super init]) != nil) {
        _portName = device;
        _condition = [[NSCondition alloc] init];
        _condition.name = @"Device";
        _lock = [[NSLock alloc] init];
        _lastFrameLock = [[NSLock alloc] init];
        _disconnectedFlag = NO;
    }
    return self;
}

- (void)dealloc
{
    // Matches 1.5 dealloc (0x100004841): nothing beyond ARC releases.
}

- (void)openPort  { [self.lock lock]; }
- (void)closePort { [self.lock unlock]; }

// NOTE: these ARE the property accessors (getter=disconnected, setter=setDisconnected:)
// — touch the ivar directly to avoid re-entering the accessors.
- (BOOL)disconnected { return _disconnectedFlag; }

- (void)setDisconnected:(BOOL)flag
{
    _disconnectedFlag = flag;
    if (flag) [self.condition broadcast];
}

- (void)send:(NSData *)data
{
    if (self.disconnectedFlag || self.portName == NULL) return;
    if (CFGetTypeID(self.portName) != IOHIDDeviceGetTypeID()) return;

    IOReturn r = IOHIDDeviceSetReport(self.portName,
                                      (IOHIDReportType)kIOHIDReportTypeOutput,
                                      0,
                                      data.bytes,
                                      (CFIndex)data.length);
    if (r != kIOReturnSuccess) {
        [[NSException exceptionWithName:CpxRSDriverException
                                 reason:@"Report sending failed."
                               userInfo:nil] raise];
    }
}

- (void)sendFrame:(CpxFrame *)frame
{
    [self.lastFrameLock lock];
    self.lastReceivedFrame = nil;
    [self.lastFrameLock unlock];

    NSData *data = [frame getFrameData];
    [self send:data];
}

- (void)inputCallback:(const unsigned char *)data length:(NSUInteger)length
{
    CpxFrame *frame = [[CpxFrame alloc] initWithHelloByte:(char)data[0]];
    unsigned char *dst = [frame getFrameBytes];
    memcpy(dst, data, length);

    if (![frame checkCRC]) {
        [[NSException exceptionWithName:CpxRSDriverException
                                 reason:@"Invalid CRC."
                               userInfo:nil] raise];
    }

    [self.lastFrameLock lock];
    self.lastReceivedFrame = frame;
    [self.lastFrameLock unlock];

    [self.condition broadcast];
}

- (CpxFrame *)receiveFrame
{
    [self.lastFrameLock lock];
    CpxFrame *frame = self.lastReceivedFrame;
    [self.lastFrameLock unlock];

    if (frame == nil) {
        [self.condition lock];
        int counter = 6;
        for (;;) {
            if (self.disconnectedFlag) break;
            NSDate *deadline = [NSDate dateWithTimeIntervalSinceNow:2.0];
            if ([self.condition waitUntilDate:deadline]) break;   // signalled
            if (counter == 2) {
                [self.condition unlock];
                [[NSException exceptionWithName:CpxRSDriverException
                                         reason:@"HID waiting bytes to read timeout."
                                       userInfo:nil] raise];
            }
            counter--;
        }
        [self.condition unlock];

        [self.lastFrameLock lock];
        frame = self.lastReceivedFrame;
        BOOL disc = self.disconnectedFlag;
        [self.lastFrameLock unlock];

        if (disc || frame == nil) {
            NSString *reason = [[NSBundle mainBundle] localizedStringForKey:@"DISCONNECTED_DEVICE_ERROR"
                                                                      value:@"Your device was disconnected during communication. Reconnect your device and try again."
                                                                      table:@"Dialogs"];
            [[NSException exceptionWithName:CpxDeviceDisconnectedException
                                     reason:reason
                                   userInfo:nil] raise];
        }
    }
    return frame;
}

@end