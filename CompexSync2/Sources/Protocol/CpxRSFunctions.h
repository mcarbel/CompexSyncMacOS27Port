//
//  CpxRSFunctions.h — device function library (faithful port of 1.5 CpxRSFunctions,
//  0x100011786–0x1000135cc). All fctId/sfctId constants extracted from the binary.
//
//  Command map (fctId, sfctId):
//    getFullIdentity      (0, 0x03, args [1,0,0])  → CpxFullIdentity block
//    getDeviceSerialNumber(1, 0x40)                → ASCII string
//    version queries    group fw    : (1,0x00) fallback (0,1, arg0=2, arg1=2)  ×2 (1.5 quirk)
//                     group deviceLib: (1,0x42) fallback (0,1,0x42,2)
//                     group remoteLib: (1,0x43) fallback (0,1,0x43,2)
//                     group spare    : (1,0x44) fallback (0,1,0x44,2)
//                     group moduleLib: (1,0x45) fallback (0,1,0x45,2)
//                        version response args: [0..3]=CRC32-LE, [8]=major, [9]=minor
//    setDeviceTime       (1, 0x70, LE32 seconds since 2000-01-01 UTC, local-tz adjusted)
//    setRemoteUserID     (1, 0x71, 16-byte GUID)
//    getRemoteUserID     (1, 0x72)                → 16-byte GUID
//    eraseLiveRecords    (1, 0x21)
//    uploadLiveRecords   (1, 0x20, paging arg0=0 then 1)  → concatenated blob, skips type5 !historyDone
//    uploadLiveRecordsWPro (1, 0x22, arg1=type)   → array of record blobs
//    writeFlash groups   fw=0x50 remoteLib=0x10 deviceLib=0x11 extRemoteLib=0x12 moduleLib=0x13 (fctId 0)
//    resetDevice         (1, 0x60)
//    resetToFactory      (1, 0x90, args [0xC2, 4, 0])
//
//  Response status convention: frame byte1 (getRxPS) / byte2 (getRxFS); 0,0 == OK.
//
#import <Foundation/Foundation.h>
#import <IOKit/hid/IOHIDManager.h>
#import "CpxFrame.h"
#import "CpxRSUnit.h"
#import "CpxFullIdentity.h"
#import "Guid.h"

// 40-byte version blob, layout identical to CpxSyncDevice.deviceVersion in 1.5:
//   [0..7] firmware, [8..0xF] deviceLib, [0x10..0x17] remoteLib,
//   [0x18..0x1F] spare, [0x20..0x27] moduleLib  (major u8, minor u8, CRC32-LE u32 at +4)
typedef struct {
    uint8_t  firmwareMajor;      // 0x00
    uint8_t  firmwareMinor;      // 0x01
    uint8_t  _pad0[2];
    uint32_t firmwareCRC;        // 0x04
    uint8_t  deviceLibMajor;     // 0x08
    uint8_t  deviceLibMinor;     // 0x09
    uint8_t  _pad1[2];
    uint32_t deviceLibCRC;       // 0x0C
    uint8_t  remoteLibMajor;     // 0x10
    uint8_t  remoteLibMinor;     // 0x11
    uint8_t  _pad2[2];
    uint32_t remoteLibCRC;       // 0x14
    uint8_t  spareMajor;         // 0x18
    uint8_t  spareMinor;         // 0x19
    uint8_t  _pad3[2];
    uint32_t spareCRC;           // 0x1C
    uint8_t  moduleLibMajor;     // 0x20
    uint8_t  moduleLibMinor;     // 0x21
    uint8_t  _pad4[2];
    uint32_t moduleLibCRC;       // 0x24
} CpxVersions;

@interface CpxRSFunctions : NSObject

@property (nonatomic, strong) CpxRSUnit *unit;

- (instancetype)initWithPortName:(IOHIDDeviceRef)device;

- (CpxFullIdentity *)getFullIdentity;
- (NSString *)getDeviceSerialNumber;
- (CpxVersions)getVersions;

- (void)setDeviceTime;
- (void)setRemoteUserID:(Guid *)userID;
- (Guid *)getRemoteUserID;

- (void)eraseLiveRecords;
- (NSData *)uploadLiveRecords;
- (NSArray<NSData *> *)uploadLiveRecordsWPro:(unsigned char)type;

- (void)updateFirmware:(NSData *)data;
- (void)updateDeviceLib:(NSData *)data;
- (void)updateModuleLib:(NSData *)data;
- (void)updateRemoteLib:(NSData *)data;
- (void)updateExtRemoteLib:(NSData *)data;

- (void)resetDevice;
- (void)resetToFactorySettings;

- (void)inputCallback:(const unsigned char *)data length:(NSUInteger)length;
- (void)setDisconnected:(BOOL)flag;
- (BOOL)disconnected;

@end