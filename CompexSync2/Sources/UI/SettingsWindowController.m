//
//  SettingsWindowController.m — port of 1.5.
//
//  availableLanguages (0x10000f6b2): scan mainBundle pathsForResourcesOfType:@"lproj"
//  inDirectory:@"" → CpxLanguage initWithCode:(lastPathComponent without extension), cached.
//
//  setCurrentLanguage: (0x10000f987): persists the selection (NSUserDefaults
//  "CurrentLanguage" + AppleLanguages) and posts the change notification; the 1.5
//  UI tells the user to restart for it to take effect (CHANGE_LANGUAGE_NOTIFICATION_TITLE).
//
//  launchAtLogin (0x10000f94a setLaunchAtLogin:): 1.5 → SMLoginItemSetEnabled
//  ("ch.netswipe.CompexSyncHelper"). 2.0 → SMAppService.mainApp (self, macOS 13+).
//
#import "SettingsWindowController.h"
#import <ServiceManagement/ServiceManagement.h>

static NSString *const kCurrentLanguageKey = @"CurrentLanguage";

@implementation SettingsWindowController

- (NSString *)windowNibName { return @"SettingsWindow"; }

- (void)windowDidLoad
{
    [super windowDidLoad];
    NSString *saved = [[NSUserDefaults standardUserDefaults] stringForKey:kCurrentLanguageKey];
    if (saved.length == 0) {
        saved = [NSLocale preferredLanguages].firstObject ?: @"en";
    }
    self.currentLanguage = [[CpxLanguage alloc] initWithCode:saved];
    [self refreshLaunchAtLogin];
}

- (void)showWindowModal
{
    if (self.window == nil) { (void)self.window; }
    [NSApp activateIgnoringOtherApps:YES];
    [self.window center];
    [self.window makeKeyAndOrderFront:nil];
}

#pragma mark - languages

- (NSArray<CpxLanguage *> *)availableLanguages
{
    if (_availableLanguages == nil) {
        NSMutableArray *langs = [NSMutableArray array];
        NSArray<NSString *> *paths = [[NSBundle mainBundle] pathsForResourcesOfType:@"lproj" inDirectory:@""];
        for (NSString *path in paths) {
            NSString *code = [[path.lastPathComponent stringByDeletingPathExtension]
                              componentsSeparatedByString:@"."].firstObject;
            if (code.length >= 2) {
                [langs addObject:[[CpxLanguage alloc] initWithCode:code]];
            }
        }
        _availableLanguages = [langs copy];
    }
    return _availableLanguages;
}

- (void)setCurrentLanguage:(CpxLanguage *)language
{
    _currentLanguage = language;
    if (language == nil) return;
    NSUserDefaults *defaults = [NSUserDefaults standardUserDefaults];
    [defaults setObject:language.code forKey:kCurrentLanguageKey];
    [defaults setObject:@[language.code] forKey:@"AppleLanguages"];
    [[NSNotificationCenter defaultCenter] postNotificationName:@"CpxLanguageDidChange"
                                                        object:language];
}

#pragma mark - launch at login (SMAppService replaces the 1.5 helper login item)

- (void)refreshLaunchAtLogin
{
    if (@available(macOS 13.0, *)) {
        self.launchAtLogin = (SMAppService.mainAppService.status == SMAppServiceStatusEnabled);
    }
}

- (void)setLaunchAtLogin:(BOOL)enabled
{
    _launchAtLogin = enabled;
    if (@available(macOS 13.0, *)) {
        NSError *error = nil;
        if (enabled) {
            if (SMAppService.mainAppService.status != SMAppServiceStatusEnabled) {
                [SMAppService.mainAppService registerAndReturnError:&error];
            }
        } else {
            if (SMAppService.mainAppService.status == SMAppServiceStatusEnabled) {
                [SMAppService.mainAppService unregisterAndReturnError:&error];
            }
        }
        if (error != nil) {
            NSLog(@"[CompexSync] launch at login toggle failed: %@", error.localizedDescription);
        }
    }
}

#pragma mark - NSToolbarDelegate (minimal; the nib ships the items)

- (NSArray<NSToolbarItemIdentifier> *)toolbarDefaultItemIdentifiers:(NSToolbar *)toolbar
{
    return @[NSToolbarFlexibleSpaceItemIdentifier, self.generalToolbarItem.itemIdentifier ?: @"general"];
}

- (NSArray<NSToolbarItemIdentifier> *)toolbarAllowedItemIdentifiers:(NSToolbar *)toolbar
{
    return @[self.generalToolbarItem.itemIdentifier ?: @"general", NSToolbarFlexibleSpaceItemIdentifier];
}

- (nullable NSToolbarItem *)toolbar:(NSToolbar *)toolbar itemForItemIdentifier:(NSToolbarItemIdentifier)itemIdentifier willBeInsertedIntoToolbar:(BOOL)flag
{
    return self.generalToolbarItem;
}

@end