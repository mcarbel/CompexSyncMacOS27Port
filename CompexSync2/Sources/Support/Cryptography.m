//
//  Cryptography.m — port of 1.5. SHA-1 via CommonCrypto (the only crypto the
//  original imported: _CC_SHA1). Salt bytes in the original were generated as
//  (char)(arc4random() + 1 + arc4random()/255); we use plain random bytes —
//  distribution-equivalent and clearer.
//
#import "Cryptography.h"
#import <CommonCrypto/CommonDigest.h>

static NSData *CPXSHA1(NSData *input)
{
    NSMutableData *out = [NSMutableData dataWithLength:CC_SHA1_DIGEST_LENGTH];
    CC_SHA1(input.bytes, (CC_LONG)input.length, out.mutableBytes);
    return out;
}

@implementation Cryptography

+ (NSData *)hashData:(id)data
{
    NSData *d = [data isKindOfClass:[NSString class]] ? [(NSString *)data dataUsingEncoding:NSUTF8StringEncoding] : (NSData *)data;
    if (d == nil) return nil;
    return CPXSHA1(d);
}

+ (NSData *)hashAndSaltData:(NSString *)data
{
    // Original: length = arc4random() % 5 + 4  (4..8 bytes)
    NSUInteger saltLen = (NSUInteger)arc4random_uniform(5) + 4;
    NSMutableData *salt = [NSMutableData dataWithLength:saltLen];
    uint8_t *p = salt.mutableBytes;
    for (NSUInteger i = 0; i < saltLen; i++) p[i] = (uint8_t)arc4random();
    return [self hashAndSaltData:data salt:salt];
}

+ (NSData *)hashAndSaltData:(NSString *)data salt:(NSData *)salt
{
    NSData *dataBytes = [data dataUsingEncoding:NSUTF8StringEncoding];
    if (dataBytes == nil) return nil;

    NSMutableData *combined = [NSMutableData dataWithCapacity:salt.length + dataBytes.length];
    [combined appendData:dataBytes];
    [combined appendData:salt];

    NSMutableData *result = [NSMutableData dataWithCapacity:salt.length + CC_SHA1_DIGEST_LENGTH];
    [result appendData:CPXSHA1(combined)];   // 20-byte digest first
    [result appendData:salt];                 // salt trailing (recoverable)
    return result;
}

+ (NSData *)getSaltFromHash:(NSData *)hash
{
    if (hash.length <= CC_SHA1_DIGEST_LENGTH) return [NSData data];
    NSRange r = NSMakeRange(CC_SHA1_DIGEST_LENGTH, hash.length - CC_SHA1_DIGEST_LENGTH);
    return [hash subdataWithRange:r];
}

+ (BOOL)compareHash:(NSData *)hash hash2:(NSData *)hash2
{
    if (hash.length < CC_SHA1_DIGEST_LENGTH || hash2.length < CC_SHA1_DIGEST_LENGTH) return NO;
    return memcmp(hash.bytes, hash2.bytes, CC_SHA1_DIGEST_LENGTH) == 0;
}

@end