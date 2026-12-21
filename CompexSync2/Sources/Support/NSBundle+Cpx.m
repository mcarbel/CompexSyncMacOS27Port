//
//  NSBundle+Cpx.m — parses CFBundleShortVersionString ("2.0") into two ints.
//  Original used the "%.*s.%.*s" split seen at 0x1000xxxxx; behavior preserved.
//
#import "NSBundle+Cpx.h"

@implementation NSBundle (Cpx)

- (void)getMajorMinorVersion:(int *)major minorVersion:(int *)minor
{
    NSString *v = [self objectForInfoDictionaryKey:@"CFBundleShortVersionString"];
    if (v == nil) v = @"0.0";
    NSRange dot = [v rangeOfString:@"."];
    if (dot.location == NSNotFound) {
        if (major) *major = [v intValue];
        if (minor) *minor = 0;
    } else {
        if (major) *major = [[v substringToIndex:dot.location] intValue];
        if (minor) *minor = [[v substringFromIndex:dot.location + 1] intValue];
    }
}

@end