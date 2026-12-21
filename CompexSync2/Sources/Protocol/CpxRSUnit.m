//
//  CpxRSUnit.m — port of 1.5.
//
//  Reference points (call graph preserved 1:1):
//   * initWithPortName: 0x10000ba64 — driver = CpxRSDriver(device)
//   * sendFrame: 0x10000bb28 — [frame updateCRC]; [driver sendFrame:frame]
//   * sendSimpleCommand:sFctId:jumbo: 0x10000bb8c → zeroed-arg builder (receive NO)
//   * sendSimpleCommand:...arg0:arg1:arg2:jumbo: 0x10000bcc5 → receive-NO variant
//   * sendSimpleCommand:...arg0:arg1:arg2:jumbo:receive: 0x10000bba7 — builds the
//     3-byte argument blob, dispatches to arguments:jumbo: or arguments:jumbo:receive:
//   * sendSimpleCommand:sFctId:arguments:jumbo: 0x10000be90 → receive NO
//   * sendReceiveSimpleCommand:sFctId:arguments:jumbo: 0x10000bec1 → receive YES
//   * sendReceiveSimpleCommand:...arg0:arg1:arg2:jumbo: 0x10000bee3 → receive-YES variant
//   * sendReceiveSimpleCommand:sFctId:jumbo: 0x10000bf15 → zeroed args, receive YES
//   * core transaction 0x10000bd06 — openPort / frame / send / [receiveFrame] / closePort
//   * writeFlash:fctId:sFctId:data: 0x10000bf40 — 1000-byte chunked jumbo writes
//
#import "CpxRSUnit.h"

@implementation CpxRSUnit

- (instancetype)initWithPortName:(IOHIDDeviceRef)device
{
    if ((self = [super init]) != nil) {
        _driver = [[CpxRSDriver alloc] initWithPortName:device];
    }
    return self;
}

- (void)sendFrame:(CpxFrame *)frame
{
    [frame updateCRC];
    [self.driver sendFrame:frame];
}

#pragma mark - command builders (original call graph)

- (void)sendSimpleCommand:(char)fctId sFctId:(char)sfctId jumbo:(BOOL)jumbo
{
    [self sendSimpleCommand:fctId sFctId:sfctId arg0:0 arg1:0 arg2:0 jumbo:jumbo];
}

- (CpxFrame *)sendSimpleCommand:(char)fctId sFctId:(char)sfctId
                           arg0:(char)arg0 arg1:(char)arg1 arg2:(char)arg2
                          jumbo:(BOOL)jumbo
{
    return [self sendSimpleCommand:fctId sFctId:sfctId
                             arg0:arg0 arg1:arg1 arg2:arg2
                            jumbo:jumbo receive:NO];
}

- (CpxFrame *)sendSimpleCommand:(char)fctId sFctId:(char)sfctId
                           arg0:(char)arg0 arg1:(char)arg1 arg2:(char)arg2
                          jumbo:(BOOL)jumbo receive:(BOOL)receive
{
    NSMutableData *arguments = [NSMutableData dataWithLength:3];
    ((unsigned char *)arguments.mutableBytes)[0] = (unsigned char)arg0;
    ((unsigned char *)arguments.mutableBytes)[1] = (unsigned char)arg1;
    ((unsigned char *)arguments.mutableBytes)[2] = (unsigned char)arg2;
    if (!receive) {
        return [self sendSimpleCommand:fctId sFctId:sfctId arguments:arguments jumbo:jumbo];
    }
    return [self sendReceiveSimpleCommand:fctId sFctId:sfctId arguments:arguments jumbo:jumbo];
}

- (CpxFrame *)sendSimpleCommand:(char)fctId sFctId:(char)sfctId arguments:(NSData *)arguments jumbo:(BOOL)jumbo
{
    return [self sendSimpleCommand:fctId sFctId:sfctId arguments:arguments jumbo:jumbo receive:NO];
}

- (CpxFrame *)sendSimpleCommand:(char)fctId sFctId:(char)sfctId
                      arguments:(NSData *)arguments
                          jumbo:(BOOL)jumbo receive:(BOOL)receive
{
    [self.driver openPort];

    CpxFrame *frame = [[CpxFrame alloc] init:jumbo];
    [frame setFctId:fctId];
    [frame setSfctId:sfctId];
    if (arguments != nil) {
        [frame setArguments:arguments];
    }
    [self sendFrame:frame];

    CpxFrame *result = nil;
    if (receive) {
        result = [self.driver receiveFrame];
    }
    [self.driver closePort];
    return result;
}

- (CpxFrame *)sendReceiveSimpleCommand:(char)fctId sFctId:(char)sfctId
                             arguments:(NSData *)arguments
                                 jumbo:(BOOL)jumbo
{
    return [self sendSimpleCommand:fctId sFctId:sfctId arguments:arguments jumbo:jumbo receive:YES];
}

- (CpxFrame *)sendReceiveSimpleCommand:(char)fctId sFctId:(char)sfctId
                                 arg0:(char)arg0 arg1:(char)arg1 arg2:(char)arg2
                                jumbo:(BOOL)jumbo
{
    return [self sendSimpleCommand:fctId sFctId:sfctId
                             arg0:arg0 arg1:arg1 arg2:arg2
                            jumbo:jumbo receive:YES];
}

- (CpxFrame *)sendReceiveSimpleCommand:(char)fctId sFctId:(char)sfctId jumbo:(BOOL)jumbo
{
    return [self sendSimpleCommand:fctId sFctId:sfctId
                             arg0:0 arg1:0 arg2:0
                            jumbo:jumbo receive:YES];
}

#pragma mark - flash writes

- (void)writeFlash:(unsigned long long)address fctId:(char)fctId sFctId:(char)sfctId data:(NSData *)data
{
    [self.driver openPort];

    NSUInteger total = data.length;
    NSUInteger offset = 0;
    do {
        NSUInteger chunk = total - offset;
        if (chunk > 1000) chunk = 1000;

        CpxFrame *frame = [[CpxFrame alloc] init:YES];   // jumbo (1032 B, hello 0x92)
        [frame setFctId:fctId];
        [frame setSfctId:sfctId];

        unsigned char *bytes = [frame getFrameBytes];
        // [3..6] LE32 flash address = base + chunk offset
        uint32_t addr = (uint32_t)(address + offset);
        bytes[3] = (unsigned char)(addr & 0xFF);
        bytes[4] = (unsigned char)((addr >> 8) & 0xFF);
        bytes[5] = (unsigned char)((addr >> 16) & 0xFF);
        bytes[6] = (unsigned char)((addr >> 24) & 0xFF);
        // [7..8] LE16 chunk length
        bytes[7] = (unsigned char)(chunk & 0xFF);
        bytes[8] = (unsigned char)((chunk >> 8) & 0xFF);
        // [9..] payload
        [frame setFrameBytes:9 data:data.bytes dataOffset:offset length:chunk];

        [self sendFrame:frame];
        CpxFrame *ack = [self.driver receiveFrame];
        [ack checkFrame];

        offset += chunk;
    } while (offset != total);

    [self.driver closePort];
}

#pragma mark - state forwarding

- (void)inputCallback:(const unsigned char *)data length:(NSUInteger)length
{
    [self.driver inputCallback:data length:length];
}

- (void)setDisconnected:(BOOL)flag { [self.driver setDisconnected:flag]; }
- (BOOL)disconnected { return [self.driver disconnected]; }

@end