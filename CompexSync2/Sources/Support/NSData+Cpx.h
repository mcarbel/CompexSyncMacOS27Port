//
//  NSData+Cpx.h — byte helpers used by the protocol layer (port of 1.5
//  NSDataAdditions category: crc32WithStart:size: etc.)
//
#import <Foundation/Foundation.h>

@interface NSData (Cpx)

- (uint32_t)crc32WithStart:(NSUInteger)start size:(NSUInteger)size;   // zlib CRC-32 over [start, start+size)
- (NSString *)hexString;                                              // debugging aid

@end