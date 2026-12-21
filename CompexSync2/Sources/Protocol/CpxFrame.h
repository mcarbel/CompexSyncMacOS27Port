//
//  CpxFrame.h — wire frame codec (faithful port of 1.5 CpxFrame, 0x1000137fd–0x100013e74)
//
//  Frame layout decoded from the original binary:
//
//    Normal frame  (72 bytes):    [0]=0x12 hello | [1]=fctId | [2]=sfctId | [3..]=arguments | [68..71]=CRC32-LE
//    Jumbo frame (1032 bytes):    [0]=0x92 hello | [1]=fctId | [2]=sfctId | [3..6]=LE32 address
//                                                                  [7..8]=LE16 length | [9..]=payload | [1028..1031]=CRC32-LE
//
//  The trailing 4 bytes hold the zlib CRC-32 (little-endian) over bytes [0, len-4).
//  NOTE: in 1.5 `checkCRC` was stubbed to always return YES; the real comparison
//  is implemented here and gated by +crcCheckEnabled (default NO = parity with 1.5,
//  flip to YES after successful device validation if desired).
//
//  Response-frame status: the device signals status in the same byte positions —
//  getRxPS (byte 1) / getRxFS (byte 2); both zero == OK (drives all command loops).
//
#import <Foundation/Foundation.h>

#define kCpxFrameLengthNormal  72u
#define kCpxFrameLengthJumbo  1032u
#define kCpxHelloNormal       0x12
#define kCpxHelloJumbo        0x92
#define kCpxArgumentsOffset    3u

// Exception names used by the 1.5 protocol stack (NSException names are strings).
extern NSString *const CpxRSDriverException;
extern NSString *const CpxDeviceDisconnectedException;
extern NSString *const CpxSyncException;
extern NSString *const CpxPairingException;
extern NSString *const CpxUnpairingException;
extern NSString *const CpxInvalidCredentialsException;

@interface CpxFrame : NSObject

@property (nonatomic, strong) NSMutableData *frame;      // fixed-size buffer (72 or 1032 B)
@property (nonatomic, assign) NSUInteger argsLength;     // length of the argument blob

+ (void)setCrcCheckEnabled:(BOOL)enabled;
+ (BOOL)crcCheckEnabled;

- (instancetype)init:(BOOL)jumbo;                        // original selector "init:" (0 → 72 B/0x12, 1 → 1032 B/0x92)
- (instancetype)initWithHelloByte:(char)helloByte;       // hello byte bit7 selects jumbo; byte 0 := helloByte

- (void)setByteValue:(char)value atIndex:(NSUInteger)index;
- (char)getByteValueAtIndex:(NSUInteger)index;

- (char)getFctId;  - (void)setFctId:(char)value;          // byte 1
- (char)getSfctId; - (void)setSfctId:(char)value;         // byte 2
- (char)getRxPS;   - (void)setRxPS:(char)value;           // byte 1 (response status, high)
- (char)getRxFS;   - (void)setRxFS:(char)value;           // byte 2 (response status, low)

- (const unsigned char *)getArguments;                    // frame bytes + 3
- (NSData *)getFrameData;                                // whole buffer as NSData
- (unsigned char *)getFrameBytes;                        // raw buffer pointer

- (void)setFrameBytes:(NSUInteger)destOffset data:(const void *)src dataOffset:(NSUInteger)srcOffset length:(NSUInteger)length;
- (void)setArguments:(NSData *)arguments;                // blob at offset 3, tail zeroed to previous argsLength

- (uint32_t)calculateCRC;                                // zlib CRC-32 over [0, len-4)
- (void)updateCRC;                                       // store CRC-32 LE at len-4
- (BOOL)checkCRC;                                        // real check, gated by +crcCheckEnabled
- (void)checkFrame;                                      // no-op in 1.5 (kept for parity)

@end