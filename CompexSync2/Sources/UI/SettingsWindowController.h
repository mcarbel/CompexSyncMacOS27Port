//
//  SettingsWindowController.h — preferences window (port of 1.5 SettingsWindowController,
//  0x10000f6b2–0x10000fc67 region).
//
//  NIB contract (SettingsWindow.nib, File's Owner = this class):
//    outlets : window, toolbar, generalToolbarItem
//    bindings: popup content/contentValues ← self.availableLanguages (via the nib's
//              array controller: arrangedObjects.code / arrangedObjects.name),
//              selectedObject ← self.currentLanguage,
//              checkbox "Open automatically when you log in" ← self.launchAtLogin
//
//  [2.0] launchAtLogin uses SMAppService (main app) instead of the 1.5
//  SMLoginItemSetEnabled + separate CompexSyncHelper login item.
//
#import <Cocoa/Cocoa.h>
#import "CpxLanguage.h"

@interface SettingsWindowController : NSWindowController <NSToolbarDelegate>

@property (nonatomic, strong) NSArray<CpxLanguage *> *availableLanguages;
@property (nonatomic, strong) CpxLanguage *currentLanguage;
@property (nonatomic, assign) BOOL launchAtLogin;

@property (nonatomic, weak) IBOutlet NSToolbar *toolbar;
@property (nonatomic, weak) IBOutlet NSToolbarItem *generalToolbarItem;

- (void)showWindowModal;

@end