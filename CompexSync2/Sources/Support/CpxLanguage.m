//
//  CpxLanguage.m
//
#import "CpxLanguage.h"

@implementation CpxLanguage

- (instancetype)initWithCode:(NSString *)code
{
    if ((self = [super init]) != nil) {
        _code = [code copy];
        NSLocale *locale = [NSLocale localeWithLocaleIdentifier:code] ?: [NSLocale currentLocale];
        _name = [locale displayNameForKey:NSLocaleLanguageCode value:code] ?: code;
    }
    return self;
}

- (instancetype)initWithLocaleIdentifier:(NSString *)localeIdentifier
{
    // 1.5 also exposed this initializer; normalize to the language subtag.
    NSString *code = localeIdentifier;
    NSRange underscore = [code rangeOfString:@"_"];
    NSRange dash = [code rangeOfString:@"-"];
    if (underscore.location != NSNotFound) code = [code substringToIndex:underscore.location];
    if (dash.location != NSNotFound) code = [code substringToIndex:dash.location];
    return [self initWithCode:code];
}

- (NSString *)description { return self.code; }
- (BOOL)isEqual:(id)object
{
    if (object == self) return YES;
    if (![object isKindOfClass:[CpxLanguage class]]) return NO;
    return [[(CpxLanguage *)object code] isEqual:self.code];
}
- (NSUInteger)hash { return self.code.hash; }

@end