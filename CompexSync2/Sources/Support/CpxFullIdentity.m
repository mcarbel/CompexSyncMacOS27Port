//
//  CpxFullIdentity.m
//
#import "CpxFullIdentity.h"

static inline uint16_t u16(const unsigned char *p) { return (uint16_t)(p[0] | (p[1] << 8)); }
static inline uint64_t u64(const unsigned char *p)
{
    uint64_t v = 0;
    for (int i = 7; i >= 0; i--) v = (v << 8) | p[i];
    return v;
}

@implementation CpxFullIdentity

- (instancetype)initWithResponseArguments:(const unsigned char *)a
{
    if ((self = [super init]) != nil) {
        _pid  = u16(a + 0);
        _did  = u16(a + 2);
        _isInBoot = (a[4] == 1);
        _bootMM = a[5]; _bootmm = a[6]; _bootPP = a[7]; _bootDD = a[8];
        _mainMM = a[9]; _mainmm = a[10]; _mainPP = a[11]; _mainDD = a[12];
        if (a[13] != 0) {
            _productAllowedOption   = u64(a + 14);
            _productDefaultOption   = u64(a + 22);
            _productAvailableOption = u64(a + 30);
            _createBy       = u16(a + 38);
            _languagePackID = u16(a + 40);
            NSUInteger uidLen = a[42];
            if (uidLen > 0 && uidLen < 200) {
                _productUID = [[NSString alloc] initWithBytes:a + 44 length:uidLen
                                                     encoding:NSASCIIStringEncoding];
            }
        }
    }
    return self;
}

- (NSString *)description
{
    return [NSString stringWithFormat:@"<CpxFullIdentity pid=0x%04X did=0x%04X uid=%@>",
            self.pid, self.did, self.productUID];
}

@end