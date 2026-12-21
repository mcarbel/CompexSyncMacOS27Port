//
//  NSBundle+Cpx.h — version helper (port of 1.5 NSBundleAdditions
//  getMajorMinorVersion:minorVersion:, used by getDatabaseInfo and the
//  SetRemoteSyncProcessInfo cloud call).
//
#import <Foundation/Foundation.h>

@interface NSBundle (Cpx)

- (void)getMajorMinorVersion:(int *)major minorVersion:(int *)minor;

@end