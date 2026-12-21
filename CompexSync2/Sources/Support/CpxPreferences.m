//
//  CpxPreferences.m
//
#import "CpxPreferences.h"

static NSUserDefaults *CPXDefaults(void)
{
    return [NSUserDefaults standardUserDefaults];
}

@implementation CpxPreferences

+ (BOOL)disableFirmwareUpdate { return [CPXDefaults() boolForKey:@"disableFirmwareUpdate"]; }
+ (void)setDisableFirmwareUpdate:(BOOL)flag { [CPXDefaults() setBool:flag forKey:@"disableFirmwareUpdate"]; }
+ (BOOL)disableLibUpdate { return [CPXDefaults() boolForKey:@"disableLibUpdate"]; }
+ (void)setDisableLibUpdate:(BOOL)flag { [CPXDefaults() setBool:flag forKey:@"disableLibUpdate"]; }

@end