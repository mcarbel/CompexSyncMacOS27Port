//
//  CpxRSUnit.h — command/frame unit (faithful port of 1.5 CpxRSUnit, 0x10000ba64–0x10000c210)
//
//  Transaction pattern (from sendSimpleCommand:sFctId:arguments:jumbo:receive: 0x10000bd06):
//    [driver openPort] → build CpxFrame (init:jumbo, setFctId, setSfctId, setArguments)
//    → [self sendFrame:] (updateCRC + driver write) → optional [driver receiveFrame]
//    → [driver closePort].
//
//  writeFlash:fctId:sFctId:data: (0x10000bf40): jumbo frames, ≤1000 B per chunk,
//    LE32 flash address at frame[3..6] = base + chunkOffset, LE16 length at [7..8],
//    payload at [9..], per-chunk ACK via receiveFrame+checkFrame.
//
#import <Foundation/Foundation.h>
#import <IOKit/hid/IOHIDManager.h>
#import "CpxFrame.h"
#import "CpxRSDriver.h"

@interface CpxRSUnit : NSObject

@property (nonatomic, strong) CpxRSDriver *driver;

- (instancetype)initWithPortName:(IOHIDDeviceRef)device;

- (void)sendFrame:(CpxFrame *)frame;

- (void)sendSimpleCommand:(char)fctId sFctId:(char)sfctId jumbo:(BOOL)jumbo;
- (CpxFrame *)sendSimpleCommand:(char)fctId sFctId:(char)sfctId
                           arg0:(char)arg0 arg1:(char)arg1 arg2:(char)arg2
                          jumbo:(BOOL)jumbo;
- (CpxFrame *)sendSimpleCommand:(char)fctId sFctId:(char)sfctId
                      arguments:(NSData *)arguments
                          jumbo:(BOOL)jumbo receive:(BOOL)receive;
- (CpxFrame *)sendSimpleCommand:(char)fctId sFctId:(char)sfctId arguments:(NSData *)arguments jumbo:(BOOL)jumbo;

- (CpxFrame *)sendReceiveSimpleCommand:(char)fctId sFctId:(char)sfctId
                                 arg0:(char)arg0 arg1:(char)arg1 arg2:(char)arg2
                                jumbo:(BOOL)jumbo;
- (CpxFrame *)sendReceiveSimpleCommand:(char)fctId sFctId:(char)sfctId
                             arguments:(NSData *)arguments
                                 jumbo:(BOOL)jumbo;
- (CpxFrame *)sendReceiveSimpleCommand:(char)fctId sFctId:(char)sfctId jumbo:(BOOL)jumbo;

- (void)writeFlash:(unsigned long long)address fctId:(char)fctId sFctId:(char)sfctId data:(NSData *)data;

- (void)inputCallback:(const unsigned char *)data length:(NSUInteger)length;
- (void)setDisconnected:(BOOL)flag;
- (BOOL)disconnected;

@end