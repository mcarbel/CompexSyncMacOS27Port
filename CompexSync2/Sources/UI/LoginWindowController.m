//
//  LoginWindowController.m — port of 1.5 (connect: 0x100008585, pair: 0x100007a17,
//  execution block 0x100007a95, sheet delegate 0x1000079d6).
//
#import "LoginWindowController.h"
#import "AppDelegate.h"
#import "CpxSyncDevice.h"
#import "CpxLogger.h"
#import "NSWindow+Cpx.h"

static NSString *CPXLocalizedString(NSString *key)
{
    return [[NSBundle mainBundle] localizedStringForKey:key value:@"" table:@"Dialogs"];
}

@implementation LoginWindowController

- (NSString *)windowNibName { return @"LoginWindow"; }

- (void)windowDidLoad
{
    [super windowDidLoad];
    if (self.userCredentials == nil) {
        self.userCredentials = [[UserCredentials alloc] init];
    }
    self.loading = NO;
}

- (BOOL)isOpen
{
    return self.window != nil && [self.window isVisible];
}

- (void)showWindowModal
{
    if (self.window == nil) {
        (void)self.window;   // force nib load via the lazy window getter
    }
    self.loading = NO;
    self.usernameTextField.stringValue = @"";
    self.passwordTextField.stringValue = @"";
    [NSApp activateIgnoringOtherApps:YES];
    [self.window center];
    [self.window makeKeyAndOrderFront:nil];
}

- (void)closeWindow:(id)sender
{
    self.loading = NO;
    [self.window orderOut:nil];
}

- (void)connect:(id)sender
{
    [self pair:NO];
}

- (void)pair:(BOOL)overrideCurrentPairedRemote
{
    dispatch_async(dispatch_get_main_queue(), ^{
        self.loading = YES;
    });

    dispatch_async(dispatch_get_global_queue(QOS_CLASS_USER_INITIATED, 0), ^{
        AppDelegate *app = (AppDelegate *)NSApp.delegate;
        CpxSyncDevice *device = app.currentDevice;
        if (device == nil) {
            dispatch_async(dispatch_get_main_queue(), ^{ self.loading = NO; });
            return;
        }

        NSString *userName = self.userCredentials.userName;
        NSString *password = self.userCredentials.password;

        long long result = 0;
        @try {
            result = [device pair:userName password:password overrideCurrentPairedRemote:overrideCurrentPairedRemote];
        } @catch (NSException *e) {
            [CpxLogger traceException:e];
            dispatch_async(dispatch_get_main_queue(), ^{
                self.loading = NO;
                [self.window shakeWindow];
                [app notifyPairingFailed:e];
            });
            return;
        };

        if (result == 7) {
            // ---- another remote is paired with this account → confirmation ----
            dispatch_sync(dispatch_get_main_queue(), ^{
                self.loading = NO;
                NSAlert *alert = [[NSAlert alloc] init];
                alert.messageText = CPXLocalizedString(@"OVERRIDE_CURRENT_PAIRED_REMOTE_CONFIRMATION_TITLE");
                alert.informativeText = CPXLocalizedString(@"OVERRIDE_CURRENT_PAIRED_REMOTE_CONFIRMATION_INFORMATIVE_TEXT");
                alert.alertStyle = NSAlertStyleWarning;
                [alert addButtonWithTitle:CPXLocalizedString(@"BTN_REPLACE")];
                [alert addButtonWithTitle:CPXLocalizedString(@"BTN_CANCEL")];
                [NSApp activateIgnoringOtherApps:YES];
                NSModalResponse response = [alert runModal];
                if (response == NSAlertFirstButtonReturn) {
                    [self pair:YES];
                }
            });
            return;
        }

        if (result == 8 || result == 9) {
            // ---- incompatible virtual remote ----
            dispatch_sync(dispatch_get_main_queue(), ^{
                self.loading = NO;
                NSAlert *alert = [[NSAlert alloc] init];
                alert.messageText = CPXLocalizedString(@"BAD_VIRTUAL_REMOTE_INFORMATION_TITLE");
                alert.informativeText = CPXLocalizedString(@"BAD_VIRTUAL_REMOTE_INFORMATION_INFORMATIVE_TEXT");
                alert.alertStyle = NSAlertStyleWarning;
                [alert addButtonWithTitle:CPXLocalizedString(@"BTN_OK")];
                [NSApp activateIgnoringOtherApps:YES];
                [alert runModal];
            });
            return;
        }

        // ---- result 0 or 6: paired (cloud or [OFFLINE] local store) ----
        dispatch_async(dispatch_get_main_queue(), ^{
            [self closeWindow:nil];
        });
        [app sync];
        [app notifyPairingSuccess];
    });
}

@end