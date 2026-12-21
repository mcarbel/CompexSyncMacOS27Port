//
//  Cryptography.h — SHA-1 + random-salt hashing (port of 1.5, 0x1000041d4–0x100004721)
//
//  Wire format preserved: hashAndSaltData:salt: returns
//      SHA1(UTF8(data) || salt)  [20 bytes]  ||  salt  [4..8 random bytes]
//  so getSaltFromHash: can recover the trailing salt and compareHash:hash2:
//  compares only the leading 20 digest bytes.
//
#import <Foundation/Foundation.h>

@interface Cryptography : NSObject

+ (NSData *)hashData:(id)data;                       // SHA-1 of data (NSData or NSString)
+ (NSData *)hashAndSaltData:(NSString *)data;        // random 4..8-byte salt, then hashAndSaltData:salt:
+ (NSData *)hashAndSaltData:(NSString *)data salt:(NSData *)salt;
+ (NSData *)getSaltFromHash:(NSData *)hash;          // trailing bytes after the 20-byte digest
+ (BOOL)compareHash:(NSData *)hash hash2:(NSData *)hash2;

@end