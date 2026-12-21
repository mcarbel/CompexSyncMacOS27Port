//
//  Guid.h — 16-byte UUID wrapper (port of 1.5, original methods at 0x100013f67–0x100014c98)
//
//  Semantics preserved from the original binary:
//   - emptyGuid : cached singleton wrapping 16 zero bytes
//   - isEmpty   : YES iff equal to emptyGuid
//   - randomGuid: CFUUIDCreate (v4) wrapped
//   - guidFromString: parses "XXXXXXXX-XXXX-XXXX-XXXX-XXXXXXXXXXXX" (dashes optional)
//   - description  : canonical uppercase UUID string (what the cloud service uses)
//   - uuidBytes : raw 16 bytes as sent to the device (sfctId 0x71) and read back (0x72)
//
#import <Foundation/Foundation.h>
#import <CoreFoundation/CFUUID.h>

@interface Guid : NSObject <NSCoding>

@property (nonatomic, copy, readonly) NSData *bytes16;   // 16 bytes

+ (instancetype)emptyGuid;
+ (instancetype)randomGuid;
+ (instancetype)guidFromString:(NSString *)string;
+ (BOOL)guidBytesFromString:(NSString *)string bytes:(unsigned char *)outBytes;

- (instancetype)initWithBytes:(const unsigned char *)bytes;
- (instancetype)initWithCFUUIDBytes:(const CFUUIDBytes)uuidBytes;
- (instancetype)initWithData:(NSData *)data;

- (CFUUIDBytes)uuidBytes;
- (BOOL)isEmpty;

@end