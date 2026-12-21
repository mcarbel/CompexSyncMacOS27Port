//
//  CpxFrame.m — port of 1.5 CpxFrame.
//
//  Original behaviors preserved:
//   * init:  (0x1000139af) — allocates 0x48/0x408 bytes, seeds hello byte, argsLength=0
//   * initWithHelloByte: (0x100013aa0) — init:(hello>>7 & 1) then byte0 := helloByte
//   * setArguments: (0x100013bec) — replaceBytesInRange @3, reset tail when shrinking
//   * calculateCRC (0x100013d70) — crc32WithStart:0 size:len-4
//   * updateCRC (0x100013daf) — LE32 at len-4
//   * checkCRC (0x100013e0e) — 11-byte stub `return 1` in 1.5; real check behind a flag
//   * checkFrame (0x100013e6e) — 6-byte stub (no-op)
//
#import "CpxFrame.h"
#import "NSData+Cpx.h"

NSString *const CpxRSDriverException              = @"CpxRSDriverException";
NSString *const CpxDeviceDisconnectedException    = @"CpxDeviceDisconnectedException";
NSString *const CpxSyncException                  = @"CpxSyncException";
NSString *const CpxPairingException               = @"CpxPairingException";
NSString *const CpxUnpairingException             = @"CpxUnpairingException";
NSString *const CpxInvalidCredentialsException    = @"CpxInvalidCredentialsException";

static BOOL sCrcCheckEnabled = NO;   // parity with the 1.5 stub

@implementation CpxFrame

+ (void)setCrcCheckEnabled:(BOOL)enabled { sCrcCheckEnabled = enabled; }
+ (BOOL)crcCheckEnabled { return sCrcCheckEnabled; }

- (instancetype)init:(BOOL)jumbo
{
    if ((self = [super init]) != nil) {
        if (jumbo) {
            _frame = [NSMutableData dataWithLength:kCpxFrameLengthJumbo];
            ((char *)_frame.mutableBytes)[0] = (char)kCpxHelloJumbo;
        } else {
            _frame = [NSMutableData dataWithLength:kCpxFrameLengthNormal];
            ((char *)_frame.mutableBytes)[0] = (char)kCpxHelloNormal;
        }
        _argsLength = 0;
    }
    return self;
}

- (instancetype)initWithHelloByte:(char)helloByte
{
    self = [self init:(BOOL)((helloByte >> 7) & 1)];
    if (self) [self setByteValue:helloByte atIndex:0];
    return self;
}

- (void)setByteValue:(char)value atIndex:(NSUInteger)index
{
    ((char *)self.frame.mutableBytes)[index] = value;
}

- (char)getByteValueAtIndex:(NSUInteger)index
{
    return ((char *)self.frame.mutableBytes)[index];
}

- (char)getFctId  { return [self getByteValueAtIndex:1]; }
- (void)setFctId:(char)v  { [self setByteValue:v atIndex:1]; }
- (char)getSfctId { return [self getByteValueAtIndex:2]; }
- (void)setSfctId:(char)v { [self setByteValue:v atIndex:2]; }
- (char)getRxPS   { return [self getByteValueAtIndex:1]; }
- (void)setRxPS:(char)v   { [self setByteValue:v atIndex:1]; }
- (char)getRxFS   { return [self getByteValueAtIndex:2]; }
- (void)setRxFS:(char)v   { [self setByteValue:v atIndex:2]; }

- (const unsigned char *)getArguments
{
    return (const unsigned char *)[self getFrameBytes] + kCpxArgumentsOffset;
}

- (NSData *)getFrameData { return self.frame; }

- (unsigned char *)getFrameBytes { return self.frame.mutableBytes; }

- (void)setFrameBytes:(NSUInteger)destOffset data:(const void *)src dataOffset:(NSUInteger)srcOffset length:(NSUInteger)length
{
    [self.frame replaceBytesInRange:NSMakeRange(destOffset, length) withBytes:src + srcOffset];
}

- (void)setArguments:(NSData *)arguments
{
    if (arguments.length > 0) {
        [self.frame replaceBytesInRange:NSMakeRange(kCpxArgumentsOffset, arguments.length)
                               withBytes:arguments.bytes];
        if (arguments.length < self.argsLength) {
            // Zero the bytes between the new blob end and the previous args end.
            [self.frame resetBytesInRange:NSMakeRange(kCpxArgumentsOffset + arguments.length,
                                                      self.argsLength - arguments.length)];
        }
        self.argsLength = arguments.length;
    } else {
        if (self.argsLength != 0) {
            [self.frame resetBytesInRange:NSMakeRange(kCpxArgumentsOffset, self.argsLength)];
        }
        self.argsLength = 0;
    }
}

- (uint32_t)calculateCRC
{
    return [self.frame crc32WithStart:0 size:self.frame.length - 4];
}

- (void)updateCRC
{
    uint32_t crc = [self calculateCRC];
    unsigned char *p = self.frame.mutableBytes + self.frame.length - 4;
    p[0] = (unsigned char)(crc & 0xFF);
    p[1] = (unsigned char)((crc >> 8) & 0xFF);
    p[2] = (unsigned char)((crc >> 16) & 0xFF);
    p[3] = (unsigned char)((crc >> 24) & 0xFF);
}

- (BOOL)checkCRC
{
    if (!sCrcCheckEnabled) return YES;             // 1.5 shipped with the check stubbed out
    uint32_t stored = 0;
    const unsigned char *p = self.frame.bytes + self.frame.length - 4;
    stored = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    return stored == [self calculateCRC];
}

- (void)checkFrame
{
    // No-op in 1.5 (6-byte stub). Kept so callers match the original call graph.
}

@end