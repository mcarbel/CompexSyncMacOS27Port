//
//  Guid.m — port of the 1.5 Guid class.
//
//  Original behavior notes (from decompilation):
//   * emptyGuid caches a singleton in a static (DAT_10002fe50); isEmpty compares
//     against it with isEqual: (16 zero bytes).
//   * randomGuid uses CFUUIDCreate + CFUUIDGetUUIDBytes.
//   * guidBytesFromString:bytes: (0x100014862) parses hex text with optional
//     dashes into 16 bytes; returns NO on malformed input ("Guid wrong format",
//     "The string %@ is not a value guid" diagnostics exist in the binary).
//   * uuidBytes returns the raw 16 bytes (struct return).
//
#import "Guid.h"

static Guid *sEmptyGuid = nil;

@implementation Guid

@synthesize bytes16 = _bytes16;

+ (instancetype)emptyGuid
{
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        unsigned char zero[16] = {0};
        sEmptyGuid = [[Guid alloc] initWithBytes:zero];
    });
    return sEmptyGuid;
}

+ (instancetype)randomGuid
{
    CFUUIDRef uuid = CFUUIDCreate(kCFAllocatorDefault);
    CFUUIDBytes b = CFUUIDGetUUIDBytes(uuid);
    CFRelease(uuid);
    return [[Guid alloc] initWithCFUUIDBytes:b];
}

+ (instancetype)guidFromString:(NSString *)string
{
    unsigned char bytes[16];
    if (string == nil || ![self guidBytesFromString:string bytes:bytes]) {
        return nil;
    }
    return [[Guid alloc] initWithBytes:bytes];
}

+ (BOOL)guidBytesFromString:(NSString *)string bytes:(unsigned char *)outBytes
{
    if (string == nil) return NO;
    // Accept the canonical 8-4-4-4-12 form and the bare 32-hex form.
    NSMutableString *hex = [NSMutableString stringWithString:string];
    [hex replaceOccurrencesOfString:@"-" withString:@"" options:0 range:NSMakeRange(0, hex.length)];
    if (hex.length != 32) return NO;
    for (int i = 0; i < 16; i++) {
        NSString *pair = [hex substringWithRange:NSMakeRange(i * 2, 2)];
        unsigned int v = 0;
        NSScanner *scan = [NSScanner scannerWithString:pair];
        if (![scan scanHexInt:&v]) return NO;
        // reject anything beyond two hex digits
        if (scan.scanLocation != 2) return NO;
        outBytes[i] = (unsigned char)v;
    }
    return YES;
}

- (instancetype)initWithBytes:(const unsigned char *)bytes
{
    if ((self = [super init]) != nil) {
        _bytes16 = [NSData dataWithBytes:bytes length:16];
    }
    return self;
}

- (instancetype)initWithCFUUIDBytes:(const CFUUIDBytes)uuidBytes
{
    return [self initWithBytes:(const unsigned char *)&uuidBytes];
}

- (instancetype)initWithData:(NSData *)data
{
    if (data.length != 16) return nil;
    return [self initWithBytes:data.bytes];
}

- (CFUUIDBytes)uuidBytes
{
    CFUUIDBytes b;
    memcpy(&b, self.bytes16.bytes, 16);
    return b;
}

- (BOOL)isEmpty
{
    return [self isEqual:[Guid emptyGuid]];
}

#pragma mark - NSObject

- (NSString *)description
{
    // Canonical uppercase UUID string, CFUUIDCreateString style.
    const unsigned char *p = self.bytes16.bytes;
    NSMutableString *s = [NSMutableString stringWithCapacity:36];
    for (int i = 0; i < 16; i++) {
        if (i == 4 || i == 6 || i == 8 || i == 10) [s appendString:@"-"];
        [s appendFormat:@"%02X", p[i]];
    }
    return s;
}

- (BOOL)isEqual:(id)object
{
    if (object == self) return YES;
    if (![object isKindOfClass:[Guid class]]) return NO;
    Guid *other = object;
    return [self.bytes16 isEqualToData:other.bytes16];
}

- (NSUInteger)hash
{
    // FNV-ish over the 16 bytes (original used a simple byte loop).
    NSUInteger h = 1469598103934665603UL;
    const unsigned char *p = self.bytes16.bytes;
    for (int i = 0; i < 16; i++) { h ^= p[i]; h *= 1099511628211UL; }
    return h;
}

#pragma mark - NSCoding

- (void)encodeWithCoder:(NSCoder *)coder
{
    [coder encodeObject:self.bytes16 forKey:@"bytes16"];
}

- (instancetype)initWithCoder:(NSCoder *)coder
{
    NSData *d = [coder decodeObjectOfClass:[NSData class] forKey:@"bytes16"];
    if (d.length != 16) return nil;
    return [self initWithData:d];
}

@end