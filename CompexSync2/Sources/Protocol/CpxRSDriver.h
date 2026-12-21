//
//  CpxRSDriver.h — USB HID transport (faithful port of 1.5 CpxRSDriver, 0x100004725–0x100004e15)
//
//  Transport facts decoded from the binary:
//   * Output:  IOHIDDeviceSetReport(device, kIOHIDReportTypeOutput /*1*/, reportID 0,
//              frameBytes, frameLength) — the whole fixed-size frame in one report.
//   * Input:   whole frames delivered via the IOHIDManager input-report callback;
//              byte 0 is the frame "hello byte" (0x12 normal / 0x92 jumbo).
//   * openPort/closePort are a transaction NSLock (lock/unlock) — NOT device opens.
//   * receiveFrame: NSCondition wait, 5 × 2 s ≈ 10 s timeout → CpxRSDriverException
//     "HID waiting bytes to read timeout."; disconnected → CpxDeviceDisconnectedException
//     (localized "DISCONNECTED_DEVICE_ERROR" from the Dialogs table).
//   * Invalid CRC → CpxRSDriverException "Invalid CRC." (gated by CpxFrame +crcCheckEnabled)
//
#import <Foundation/Foundation.h>
#import <IOKit/IOKitLib.h>
#import <IOKit/hid/IOHIDManager.h>   // pulls in IOHIDDevice / report-type enums
#import "CpxFrame.h"

@interface CpxRSDriver : NSObject

@property (nonatomic, assign) IOHIDDeviceRef portName;   // original ivar name; holds the IOHIDDevice
@property (nonatomic, strong) NSCondition *condition;
@property (nonatomic, strong) NSLock *lock;               // transaction lock (openPort/closePort)
@property (nonatomic, strong) NSLock *lastFrameLock;
@property (nonatomic, strong) CpxFrame *lastReceivedFrame;
@property (nonatomic, assign, getter=disconnected, setter=setDisconnected:) BOOL disconnectedFlag;

- (instancetype)initWithPortName:(IOHIDDeviceRef)device;

- (void)openPort;
- (void)closePort;

- (void)send:(NSData *)data;
- (void)sendFrame:(CpxFrame *)frame;
- (void)inputCallback:(const unsigned char *)data length:(NSUInteger)length;
- (CpxFrame *)receiveFrame;      // blocks ≤ ~10 s; throws on timeout/disconnect

@end