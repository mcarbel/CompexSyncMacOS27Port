//
//  NSData+Cpx.m
//
#import "NSData+Cpx.h"
#import <zlib.h>

@implementation NSData (Cpx)

- (uint32_t)crc32WithStart:(NSUInteger)start size:(NSUInteger)size
{
    if (start + size > self.length) size = self.length - start;
    return (uint32_t)crc32(0L, (const Bytef *)self.bytes + start, (uInt)size);
}

- (NSString *)hexString
{
    NSMutableString *s = [NSMutableString stringWithCapacity:self.length * 3];
    const unsigned char *p = self.bytes;
    for (NSUInteger i = 0; i < self.length; i++) {
        if (i) [s appendString:@" "];
        [s appendFormat:@"%02X", p[i]];
    }
    return s;
}

@end