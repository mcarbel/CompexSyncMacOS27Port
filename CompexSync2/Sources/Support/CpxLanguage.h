//
//  CpxLanguage.h — language descriptor (port of 1.5 CpxLanguage, initWithCode: 0x100015046).
//  Used by SettingsWindowController.availableLanguages (scanned from .lproj dirs)
//  and bound in SettingsWindow.nib via arrangedObjects.code / arrangedObjects.name.
//
#import <Foundation/Foundation.h>

@interface CpxLanguage : NSObject

@property (nonatomic, copy, readonly) NSString *code;   // e.g. "en", "de"
@property (nonatomic, copy, readonly) NSString *name;   // localized display name

- (instancetype)initWithCode:(NSString *)code;
- (instancetype)initWithLocaleIdentifier:(NSString *)localeIdentifier;

@end