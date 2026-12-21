//
//  LoginWindowController.h — pairing login sheet (port of 1.5 LoginWindowController).
//
//  NIB contract (LoginWindow.nib, File's Owner = this class):
//    outlets : window, connectButton, usernameTextField, passwordTextField
//    actions : connect: (→ pair:NO), cancel: (→ closeWindow)
//    bindings: value: userCredentials.userName/.password,
//              enabled: userCredentials.canLogin / self.loading,
//              animate: self.loading (progress spinner)
//
//  Pairing execution (1.5 block at 0x100007a95, on a background thread):
//    [NSApp.delegate currentDevice pair:userName password:password overrideCurrentPairedRemote:flag]
//    result 0/6 → close window, [app sync], notifyPairingSuccess
//    result 7   → "Another device is paired" Replace/Cancel alert → re-pair with override YES
//    result 8/9 → "Incompatible remote" alert
//    exception  → notifyPairingFailed:, shake window
//
//  [OFFLINE 2.0] CpxSyncDevice.pair: now falls back to LocalPairingStore when the
//  cloud is unreachable, so this flow works without internet (result 0 → device
//  receives the local GUID during the sync that follows).
//
#import <Cocoa/Cocoa.h>
#import "UserCredentials.h"

@interface LoginWindowController : NSWindowController

@property (nonatomic, strong) UserCredentials *userCredentials;
@property (nonatomic, assign) BOOL loading;

// `window` is inherited from NSWindowController (nib connects the outlet).
@property (nonatomic, weak) IBOutlet NSButton *connectButton;
@property (nonatomic, weak) IBOutlet NSTextField *usernameTextField;
@property (nonatomic, weak) IBOutlet NSTextField *passwordTextField;

- (void)showWindowModal;
- (BOOL)isOpen;
- (void)closeWindow:(id)sender;

- (void)pair:(BOOL)overrideCurrentPairedRemote;
- (void)connect:(id)sender;

@end