//
//  CpxPreferences.h — user preferences (port of 1.5, 0x10000f330…)
//
//  Original class methods are 8-byte tails into NSUserDefaults boolForKey:.
//  Keys preserved as "disableFirmwareUpdate" / "disableLibUpdate" so a
//  defaults domain carries over from 1.5 when the bundle id matches.
//
#import <Foundation/Foundation.h>

@interface CpxPreferences : NSObject

+ (BOOL)disableFirmwareUpdate;
+ (void)setDisableFirmwareUpdate:(BOOL)flag;
+ (BOOL)disableLibUpdate;
+ (void)setDisableLibUpdate:(BOOL)flag;

@end