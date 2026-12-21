//
//  AppDelegate.h — menu-bar agent (faithful port of 1.5 AppDelegate,
//  0x100008a0d–0x10000b9xx, with 2.0 offline-pairing extensions).
//
//  NIB contract (MainMenu.nib, File's Owner = this class, set as NSApplication delegate):
//    outlet : statusMenu
//    actions: syncDevice: pair: unpair: openWebSite: showSettings: showAbout: quitApplication:
//    bindings: enabled ← self.canSync / self.canPair / self.canUnpair
//
//  Connection status enum (1.5, reproduced):
//    1 disconnected · 2 incompatible · 3 server/internet unavailable · 4 not paired ·
//    5 ready for sync · 6 sync in progress · 7 sync w/ firmware update ·
//    8 software update in progress · 9 login window open (unpaired)
//
//  [OFFLINE 2.0] Differences vs 1.5 (documented in the analysis report):
//   * canPair/canUnpair/canSync remain enabled offline when a compatible device
//     is connected (1.5 disabled all three without internet).
//   * Growl/GNTP XPC replaced by UNUserNotificationCenter.
//   * LocalPairingStore reconciliation runs whenever connectivity returns.
//
#import <Cocoa/Cocoa.h>
#import "CpxSyncDevices.h"
#import "CpxSyncDevice.h"

@class LoginWindowController, SettingsWindowController, AboutWindowController, CpxSyncDevices;

@interface AppDelegate : NSObject <NSApplicationDelegate, CpxSyncDevicesDelegate, CpxSyncDeviceDelegate>

// NIB outlet
@property (nonatomic, strong) NSMenu *statusMenu;

// status bar
@property (nonatomic, strong) NSStatusItem *statusItem;

// device state
@property (nonatomic, strong) CpxSyncDevice *currentDevice;
@property (nonatomic, strong) CpxSyncDevices *devices;

// menu binding flags (MainMenu.nib "enabled: self.canX")
@property (nonatomic, assign) BOOL canPair;
@property (nonatomic, assign) BOOL canUnpair;
@property (nonatomic, assign) BOOL canSync;

@property (nonatomic, assign) BOOL internetConnection;
@property (nonatomic, assign) int connectionStatus;
@property (nonatomic, assign) int syncStatus;
@property (nonatomic, copy) NSString *syncDeviceSerialNumber;

// windows
@property (nonatomic, strong) LoginWindowController *loginwindow;
@property (nonatomic, strong) AboutWindowController *aboutWindow;
@property (nonatomic, strong) SettingsWindowController *settingsWindow;

// menu actions
- (void)syncDevice:(id)sender;
- (void)pair:(id)sender;
- (void)unpair:(id)sender;
- (void)unpair2:(BOOL)automatic;
- (void)openWebSite:(id)sender;
- (void)showSettings:(id)sender;
- (void)showAbout:(id)sender;
- (void)quitApplication:(id)sender;

// core flow
- (void)sync;
- (void)syncWithSoftwareUpdateCheckAndNotifications;
- (void)initDevice;
- (void)updateConnectionStatus;
- (void)setConnectionStatus:(int)status;
- (void)notifyNotCompatibleDevice;
- (void)notifyPairingSuccess;
- (void)notifyPairingFailed:(NSException *)exception;
- (void)createDownloadContentService:(NSURL *)url;

@end