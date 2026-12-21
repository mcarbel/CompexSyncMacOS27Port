//
//  AppDelegate.m — port of 1.5 AppDelegate.
//
//  Reference points:
//   * applicationDidFinishLaunching: 0x100008a0d — uncaught handler, reachability,
//     Growl delegate (→ UN in 2.0), square NSStatusItem + NIB statusMenu,
//     CpxSyncDevices + delegate + startDevicesDetection
//   * deviceConnected: 0x10000a6f1 / block 0x10000a82b — first device becomes
//     currentDevice; [device setDelegate:self]; initDevice unless status==1
//   * deviceDisconnected: 0x10000a8de — clear currentDevice, close login window
//   * initDevice 0x10000b42b — getDatabaseInfo → status gates → unpair2:1 / pair:0 / sync…
//   * updateConnectionStatus 0x10000a9a3 — status enum (see header)
//   * setConnectionStatus: 0x10000abb2 + block 0x10000ac2a — icon/tooltip/can* flags
//   * sync 0x100009fed — retry loop (≤3), firmware reset re-enumeration wait (~60 s)
//   * syncWithSoftwareUpdateCheckAndNotifications 0x1000099ce + block 0x100009ec2
//   * unpair: 0x1000099ba → unpair2:0; unpair2: 0x10000934f + block 0x1000093ff
//   * pair: 0x10000920f — shows the login window
//   * callbackInternetConnectivity: 0x10000b2e2 — internetConnection = (flags == 2)
//   * getIconNameByDeviceConnectionStatus: 0x10000aea0 / getTooltip… 0x10000af20
//   * uncaughtExceptionHandler 0x10000b739
//
#import "AppDelegate.h"
#import "LoginWindowController.h"
#import "SettingsWindowController.h"
#import "AboutWindowController.h"
#import "CpxLogger.h"
#import "CpxPreferences.h"
#import "ServiceSyncClient.h"
#import "LocalPairingStore.h"
#import "Guid.h"
#import "Cryptography.h"
#import <UserNotifications/UserNotifications.h>
#import <SystemConfiguration/SystemConfiguration.h>

static NSString *CPXLocalizedString(NSString *key, NSString *table)
{
    return [[NSBundle mainBundle] localizedStringForKey:key value:@"" table:table];
}

@interface AppDelegate ()
@property (nonatomic, assign) SCNetworkReachabilityRef connectivityRef;
- (void)callbackInternetConnectivity:(SCNetworkReachabilityFlags)flags;
- (void)postUNNotificationWithIdentifier:(NSString *)ident title:(NSString *)title body:(NSString *)body;
@end

static void CPXUncaughtExceptionHandler(NSException *exception);

// SCNetworkReachability C callback → ObjC (1.5 trampoline FUN_100008984)
static void CPXConnectivityCB(SCNetworkReachabilityRef target, SCNetworkReachabilityFlags flags, void *info)
{
    AppDelegate *self = (__bridge AppDelegate *)info;
    [self callbackInternetConnectivity:flags];
}

@implementation AppDelegate

#pragma mark - launch

- (void)applicationDidFinishLaunching:(NSNotification *)note
{
    self.syncStatus = 0;
    NSSetUncaughtExceptionHandler(&CPXUncaughtExceptionHandler);

    // reachability watcher for the sync host (1.5: registerCheckConnectivity)
    self.connectivityRef = [self registerCheckConnectivity];
    if (self.connectivityRef == NULL) {
        self.internetConnection = YES;   // 1.5: optimistic when registration fails
    }

    // [2.0] Growl/GNTP XPC → UserNotifications
    if (@available(macOS 11.0, *)) {
        [UNUserNotificationCenter.currentNotificationCenter
            requestAuthorizationWithOptions:(UNAuthorizationOptionAlert | UNAuthorizationOptionBadge | UNAuthorizationOptionSound)
                          completionHandler:^(BOOL granted, NSError *error) {
            if (!granted) [CpxLogger traceWarning:@"Notification permission not granted"];
        }];
    }

    // status bar item (1.5: square item, -1.0 length, NIB menu)
    self.statusItem = [[NSStatusBar systemStatusBar] statusItemWithLength:NSSquareStatusItemLength];
    [self.statusItem setMenu:self.statusMenu];
    [self updateConnectionStatus];

    // device detection
    self.devices = [[CpxSyncDevices alloc] init];
    [self.devices addSyncDevicesDelegate:self];
    [self.devices startDevicesDetection];

    // [OFFLINE 2.0] try to reconcile local pairings with the cloud if already online
    if (self.internetConnection) {
        dispatch_async(dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{
            [self reconcileLocalPairings];
        });
    }
}

- (void)applicationWillTerminate:(NSNotification *)note
{
    [self.statusMenu removeAllItems];
}

#pragma mark - connectivity

- (SCNetworkReachabilityRef)registerCheckConnectivity
{
    SCNetworkReachabilityRef ref = SCNetworkReachabilityCreateWithName(NULL, "sync.compexwireless.com");
    if (ref == NULL) return NULL;
    if (!SCNetworkReachabilitySetCallback(ref, CPXConnectivityCB, (__bridge_retained void *)self)) {
        CFRelease(ref);
        return NULL;
    }
    SCNetworkReachabilityScheduleWithRunLoop(ref, CFRunLoopGetCurrent(), kCFRunLoopDefaultMode);
    return ref;
}

- (void)callbackInternetConnectivity:(SCNetworkReachabilityFlags)flags
{
    // 1.5 (0x10000b2e2): internetConnection = (flags == kSCNetworkReachabilityFlagsReachable) — exact match
    self.internetConnection = (flags == kSCNetworkReachabilityFlagsReachable);
    [self updateConnectionStatus];

    CpxSyncDevice *device = self.currentDevice;
    if (device != nil && device.deviceStatus == 0) {
        dispatch_async(dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{
            [self initDevice];
        });
    }
    [self updateConnectionStatus];

    // [OFFLINE 2.0] connectivity returned → reconcile local pairings with the cloud
    if (self.internetConnection) {
        dispatch_async(dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{
            [self reconcileLocalPairings];
        });
    }
}

#pragma mark - device delegates

- (void)deviceConnected:(CpxSyncDevice *)device
{
    // 1.5 gate (0x10000a6f1): adopt only when no current device, or mid-sync
    // with a serial different from the one being synced.
    if (self.currentDevice != nil) return;
    if (self.syncStatus != 0 &&
        [device.fullIdentity.productUID isEqualToString:self.syncDeviceSerialNumber]) return;

    dispatch_async(dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{
        self.currentDevice = device;
        device.delegate = self;
        if (device.deviceStatus != 1) {
            [self initDevice];
        }
        [self updateConnectionStatus];
    });
}

- (void)deviceDisconnected:(CpxSyncDevice *)device
{
    if (self.currentDevice == device) {
        device.delegate = nil;
        self.currentDevice = nil;
        [self updateConnectionStatus];
        if (self.loginwindow != nil && [self.loginwindow isOpen]) {
            [self.loginwindow closeWindow:nil];
        }
    }
}

- (void)statusUpdated
{
    [self updateConnectionStatus];
}

- (void)initDevice
{
    CpxSyncDevice *device = self.currentDevice;
    [device getDatabaseInfo];

    if (self.syncStatus != 0) return;
    [self updateConnectionStatus];
    if (self.connectionStatus == 3) return;   // no internet / server (1.5 gate)

    if (![device pairedInRemote] || device.pairedInDatabase) {
        if (![device pairedInRemote] && device.pairedInDatabase) {
            [self unpair2:YES];               // paired in DB but not on device
            return;
        }
        if (self.connectionStatus == 4) {
            [self pair:nil];                  // not paired → open login window
            return;
        }
        if (self.connectionStatus != 5) return;
    }
    [self syncWithSoftwareUpdateCheckAndNotifications];
}

#pragma mark - connection status

- (void)updateConnectionStatus
{
    int status;
    if (self.syncStatus == 3)      status = 8;
    else if (self.syncStatus == 2) status = 7;
    else if (self.syncStatus == 1) status = 6;
    else {
        CpxSyncDevice *device = self.currentDevice;
        if (device == nil) {
            status = 1;                                   // disconnected
        } else if (device.deviceStatus == 0) {
            status = 3;                                   // info not loaded / no server
        } else if (!self.internetConnection) {
            status = 3;                                   // no internet
        } else if (device.deviceStatus == 1) {
            status = 2;                                   // incompatible
        } else if (![device isPaired]) {
            status = (self.loginwindow != nil && [self.loginwindow isOpen]) ? 9 : 4;
        } else {
            status = 5;                                   // ready for sync
        }
    }
    [self setConnectionStatus:status];
}

// NOTE: this IS the property setter for `connectionStatus` — assign the ivar
// directly (self.connectionStatus = … would re-enter this method → stack overflow).
- (void)setConnectionStatus:(int)status
{
    if (_connectionStatus == status) return;
    _connectionStatus = status;

    dispatch_async(dispatch_get_main_queue(), ^{
        // icon + tooltip (1.5 block 0x10000ac2a)
        NSString *iconName = [self getIconNameByDeviceConnectionStatus:status];
        NSString *tooltip = [self getTooltipByDeviceConnectionStauts:status];
        NSString *path = [[NSBundle mainBundle] pathForResource:iconName ofType:@"png"];
        if (path != nil) {
            self.statusItem.button.image = [[NSImage alloc] initWithContentsOfFile:path];
        }
        self.statusItem.button.toolTip = tooltip;

        BOOL net = self.internetConnection;
        CpxSyncDevice *device = self.currentDevice;
        BOOL devReady = (device != nil && device.databaseInfoLoaded && [device isCompatible]);

        // [OFFLINE 2.0] can* flags: original online rules preserved; offline rules added.
        if (net) {
            self.canPair   = (status == 4);
            self.canUnpair = (status == 5);
            self.canSync   = (status == 5) || (status == 4 && [device deviceMustBeUpdated]);
        } else {
            // offline: device connected & compatible → allow pair / unpair / device-side sync
            self.canPair   = devReady;
            self.canUnpair = devReady && device.pairedInDatabase;
            self.canSync   = devReady;
        }

        if (status == 2) {
            [self notifyNotCompatibleDevice];
        }
    });
}

- (NSString *)getIconNameByDeviceConnectionStatus:(int)status
{
    switch (status) {
        case 2: case 3:          return @"Incompatible-01";
        case 4: case 9:          return @"Warning-01";
        case 5:                  return @"Connected-01";
        case 6: case 7: case 8:  return @"Sync1-01";
        default:                 return @"Disconnected-01";
    }
}

- (NSString *)getTooltipByDeviceConnectionStauts:(int)status   // 1.5 spelling preserved
{
    switch (status) {
        case 2: return CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_NOT_COMPATIBLE", @"Controls");
        case 3: return CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_INTERNET_OR_REMOTE_SERVER_NOT_AVAILABLE", @"Controls");
        case 4: case 9: return CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_NOT_PAIRED", @"Controls");
        case 5: {
            if (self.currentDevice != nil) {
                return [NSString stringWithFormat:
                        CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_READY_FOR_SYNC", @"Controls"),
                        self.currentDevice.userName ?: @""];
            }
            return CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_DISCONNECTED", @"Controls");
        }
        case 6: return CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_SYNC_IN_PROGRESS", @"Controls");
        case 7: return CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_SYNC_IN_PROGRESS_WITH_FIRMWARE_UPDATE", @"Controls");
        case 8: return CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_SOFTWARE_UPDATE_IN_PROGRESS", @"Controls");
        default: return CPXLocalizedString(@"DEVICE_CONNECTION_STATUS_DISCONNECTED", @"Controls");
    }
}

#pragma mark - sync flow

- (void)syncDevice:(id)sender
{
    dispatch_async(dispatch_get_global_queue(QOS_CLASS_DEFAULT, 0), ^{
        [self syncWithSoftwareUpdateCheckAndNotifications];
    });
}

- (void)syncWithSoftwareUpdateCheckAndNotifications
{
    CpxSyncDevice *device = self.currentDevice;
    if (device == nil) return;

    if (![device syncSWMustBeUpdated]) {
        [self sync];
        [self postUNNotificationWithIdentifier:@"sync-success"
                                         title:CPXLocalizedString(@"INFORMATION_TITLE", @"Dialogs")
                                          body:CPXLocalizedString(@"SYNC_SUCCESSFULLY_COMPLETED", @"Dialogs")];
        return;
    }

    // software update confirmation (runs modal on main; we are on a background thread)
    __block NSModalResponse response = NSModalResponseAbort;
    dispatch_sync(dispatch_get_main_queue(), ^{
        NSAlert *alert = [[NSAlert alloc] init];
        alert.messageText = CPXLocalizedString(@"SOFTWARE_UPDATE_CONFIRMATION_TITLE", @"Dialogs");
        alert.informativeText = CPXLocalizedString(@"SOFTWARE_UPDATE_CONFIRMATION_INFORMATIVE_TEXT", @"Dialogs");
        alert.alertStyle = NSAlertStyleWarning;
        [alert addButtonWithTitle:CPXLocalizedString(@"BTN_UPDATE", @"Dialogs")];
        [alert addButtonWithTitle:CPXLocalizedString(@"BTN_CANCEL", @"Dialogs")];
        [NSApp activateIgnoringOtherApps:YES];
        response = [alert runModal];
    });

    if (response == NSAlertFirstButtonReturn) {   // Update
        self.syncStatus = 3;
        [self updateConnectionStatus];
        [self createDownloadContentService:[NSURL URLWithString:device.syncSWSetupUrl ?: @""]];
    }
}

- (void)sync
{
    CpxSyncDevice *device = self.currentDevice;
    if (device == nil) {
        [[NSException exceptionWithName:CpxDeviceDisconnectedException
                                 reason:CPXLocalizedString(@"DISCONNECTED_DEVICE_ERROR", @"Dialogs")
                               userInfo:nil] raise];
    }

    self.syncDeviceSerialNumber = device.fullIdentity.productUID;
    // 1.5: syncStatus = (deviceStatus == 2) + 1 → 1 = plain sync, 2 = with updates
    self.syncStatus = (device.deviceStatus == 2) ? 2 : 1;
    [self updateConnectionStatus];

    SyncData *syncData = [device getSyncData:NO];

    short result;
    int attempt = 1;
    do {
        result = [device sync:syncData];
        if (result == 0) break;
        if (result == 1) {
            [device resetDevice];            // firmware updated → device reboots
        } else if (result == 2) {
            [device resetToFactory];
        }

        // wait for the same device (matching productUID, reset done) to come back, ≤ ~60 s
        CpxSyncDevice *waited = nil;
        for (int i = 0; i < 60; i++) {
            [NSThread sleepForTimeInterval:1.0];
            CpxSyncDevice *candidate = self.currentDevice;
            if (candidate != nil &&
                [candidate.fullIdentity.productUID isEqualToString:self.syncDeviceSerialNumber] &&
                !candidate.resetInProgress) {
                waited = candidate;
                break;
            }
        }
        if (waited == nil) {
            [[NSException exceptionWithName:CpxDeviceDisconnectedException
                                     reason:CPXLocalizedString(@"DISCONNECTED_DEVICE_ERROR", @"Dialogs")
                                   userInfo:nil] raise];
        }
        device = waited;
        attempt++;
    } while (attempt < 4);

    self.syncStatus = 0;
    [self updateConnectionStatus];
}

#pragma mark - menu actions

- (void)pair:(id)sender
{
    dispatch_async(dispatch_get_main_queue(), ^{
        if (self.loginwindow == nil) {
            self.loginwindow = [[LoginWindowController alloc] initWithWindowNibName:@"LoginWindow"];
        }
        [self.loginwindow showWindowModal];
    });
}

- (void)unpair:(id)sender
{
    [self unpair2:NO];
}

- (void)unpair2:(BOOL)automatic
{
    CpxSyncDevice *device = self.currentDevice;
    if (device == nil) return;

    dispatch_async(dispatch_get_main_queue(), ^{
        void (^performUnpair)(void) = ^{
            @try {
                [device unpair];
                [self postUNNotificationWithIdentifier:@"unpair-success"
                                                 title:CPXLocalizedString(@"INFORMATION_TITLE", @"Dialogs")
                                                  body:CPXLocalizedString(@"UNPAIR_SUCCESSFULLY_COMPLETED", @"Dialogs")];
            } @catch (NSException *e) {
                [CpxLogger traceException:e];
                [self notifyPairingFailed:e];
            }
        };

        if (automatic) { performUnpair(); return; }

        NSAlert *alert = [[NSAlert alloc] init];
        alert.messageText = CPXLocalizedString(@"UNPAIR_CONFIRMATION_TITLE", @"Dialogs");
        alert.informativeText = CPXLocalizedString(@"UNPAIR_CONFIRMATION_INFORMATIVE_TEXT", @"Dialogs");
        alert.alertStyle = NSAlertStyleWarning;
        [alert addButtonWithTitle:CPXLocalizedString(@"BTN_UNPAIR", @"Dialogs")];
        [alert addButtonWithTitle:CPXLocalizedString(@"BTN_CANCEL", @"Dialogs")];
        [NSApp activateIgnoringOtherApps:YES];
        if ([alert runModal] == NSAlertFirstButtonReturn) {
            performUnpair();
        }
    });
}

- (void)openWebSite:(id)sender
{
    NSURL *url = [NSURL URLWithString:@"http://www.compexwireless.com"];
    [[NSWorkspace sharedWorkspace] openURL:url];
}

- (void)showSettings:(id)sender
{
    if (self.settingsWindow == nil) {
        self.settingsWindow = [[SettingsWindowController alloc] initWithWindowNibName:@"SettingsWindow"];
    }
    [self.settingsWindow showWindowModal];
}

- (void)showAbout:(id)sender
{
    if (self.aboutWindow == nil) {
        self.aboutWindow = [[AboutWindowController alloc] initWithWindowNibName:@"AboutWindow"];
    }
    [self.aboutWindow showWindowModal];
}

- (void)quitApplication:(id)sender
{
    [NSApp terminate:nil];
}

#pragma mark - software update download (1.5 NSURLDownload → 2.0 session task)

- (void)createDownloadContentService:(NSURL *)url
{
    if (url == nil) return;
    NSURLSessionConfiguration *config = [NSURLSessionConfiguration ephemeralSessionConfiguration];
    NSURLSession *session = [NSURLSession sessionWithConfiguration:config];
    NSURLRequest *request = [NSURLRequest requestWithURL:url];
    [[session downloadTaskWithRequest:request completionHandler:^(NSURL *loc, NSURLResponse *resp, NSError *err) {
        if (err != nil || loc == nil) {
            [CpxLogger traceError:[NSString stringWithFormat:@"SW download failed: %@", err.localizedDescription]];
            return;
        }
        [[NSWorkspace sharedWorkspace] openURL:loc];
    }] resume];
}

#pragma mark - notifications (Growl replacement)

- (void)notifyNotCompatibleDevice
{
    [self postUNNotificationWithIdentifier:@"incompatible"
                                     title:CPXLocalizedString(@"BAD_VIRTUAL_REMOTE_INFORMATION_TITLE", @"Dialogs")
                                      body:CPXLocalizedString(@"BAD_VIRTUAL_REMOTE_INFORMATION_INFORMATIVE_TEXT", @"Dialogs")];
}

- (void)notifyPairingSuccess
{
    [self postUNNotificationWithIdentifier:@"pairing-success"
                                     title:CPXLocalizedString(@"INFORMATION_TITLE", @"Dialogs")
                                      body:CPXLocalizedString(@"PAIR_SUCCESSFULLY_COMPLETED", @"Dialogs")];
}

- (void)notifyPairingFailed:(NSException *)exception
{
    [self postUNNotificationWithIdentifier:@"pairing-failed"
                                     title:CPXLocalizedString(@"ERROR_TITLE", @"Dialogs")
                                      body:exception.reason ?: @"Pairing failed"];
}

- (void)postUNNotificationWithIdentifier:(NSString *)ident title:(NSString *)title body:(NSString *)body
{
    if (@available(macOS 11.0, *)) {
        UNMutableNotificationContent *content = [[UNMutableNotificationContent alloc] init];
        content.title = title ?: @"";
        content.body = body ?: @"";
        // trigger:nil → delivered immediately (UNNotificationRequest.trigger is nullable)
        UNNotificationRequest *request =
            [UNNotificationRequest requestWithIdentifier:ident content:content trigger:nil];
        [UNUserNotificationCenter.currentNotificationCenter addNotificationRequest:request
                                                              withCompletionHandler:nil];
    }
}

#pragma mark - [OFFLINE 2.0] cloud reconciliation of local pairings

- (void)reconcileLocalPairings
{
    NSArray<LocalPairingRecord *> *records = [[LocalPairingStore shared] allRecords];
    if (records.count == 0) return;

    ServiceSyncClient *client = [[ServiceSyncClient alloc] init];
    for (LocalPairingRecord *record in records) {
        if (record.reconciled) continue;

        // allRecords loses the store key, so recover "<did>:<productUID>" from raw storage
        NSDictionary *raw = [[NSUserDefaults standardUserDefaults] dictionaryForKey:@"LocalPairingRecords"];
        __block uint16_t did = 0; __block NSString *productUID = nil;
        [raw enumerateKeysAndObjectsUsingBlock:^(NSString *key, NSDictionary *val, BOOL *stop) {
            if ([val[@"userID"] isEqual:record.userID]) {
                NSRange c = [key rangeOfString:@":"];
                if (c.location != NSNotFound) {
                    did = (uint16_t)[[key substringToIndex:c.location] intValue];
                    productUID = [key substringFromIndex:c.location + 1];
                }
                *stop = YES;
            }
        }];
        if (productUID == nil) continue;

        Guid *deviceGuid = [Guid guidFromString:record.userID];
        NSError *error = nil;
        NSDictionary *resp = [client addRemoteLinkRequest:productUID
                                                     did:did
                                            remoteUserID:deviceGuid ?: [Guid emptyGuid]
                                               loginName:record.userName
                                                password:record.password
                                     unpairFromOtherUser:YES
                              overrideCurrentPairedRemote:YES
                                                   error:&error];
        if (resp == nil) continue;   // still offline — retry on next connectivity change

        int result = [resp[@"AddRemoteLinkRequestResult"] intValue];
        if (result == 0) {
            NSString *code = resp[@"ValidationCode"] ?: @"";
            NSString *s = [NSString stringWithFormat:@"%@%@%d", code, productUID, (int)did];
            NSData *vd = nil;
            @try { vd = [Cryptography hashAndSaltData:s]; } @catch (NSException *e) { }
            if (vd != nil) {
                int v = [client validateRemoteLinkRequest:productUID did:did validationData:vd error:&error];
                if (v != 0) continue;
            }
        } else if (result != 6) {
            [CpxLogger traceWarning:[NSString stringWithFormat:@"reconcile failed: result %d", result]];
            continue;
        }

        // success — adopt cloud identity if different
        NSString *cloudUserID = resp[@"UserID"];
        if ([cloudUserID isKindOfClass:[NSString class]] && cloudUserID.length > 0) {
            record.userID = cloudUserID;
        }
        if ([resp[@"UserName"] isKindOfClass:[NSString class]]) record.userName = resp[@"UserName"];
        [[LocalPairingStore shared] markReconciled:record];
        [CpxLogger traceVerbose:@"reconciled local pairing with cloud"];
    }
}

#pragma mark - uncaught exceptions (1.5 0x10000b739)

static void CPXUncaughtExceptionHandler(NSException *exception)
{
    @autoreleasepool {
        [CpxLogger traceException:exception];
        NSString *message = [NSString stringWithFormat:
            @"An exception occured '%@', reason: '%@', Details: %@",
            exception.name, exception.reason, exception.userInfo ?: @""];
        dispatch_sync(dispatch_get_main_queue(), ^{
            NSAlert *alert = [[NSAlert alloc] init];
            alert.messageText = [[NSBundle mainBundle] localizedStringForKey:@"FATAL_ERROR_TITLE" value:@"" table:@"Dialogs"];
            alert.informativeText = message;
            alert.alertStyle = NSAlertStyleCritical;
            [alert runModal];
        });
    }
}

@end