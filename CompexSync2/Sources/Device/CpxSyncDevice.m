//
//  CpxSyncDevice.m — port of 1.5 (0x10000216e–0x100004018).
//
//  Original reference points:
//   * initWithPortName: 0x10000216e — all state flags NO, remoteUserID = emptyGuid,
//     newConnection = YES, rsFunctions = CpxRSFunctions(device)
//   * getDatabaseInfo 0x100002335 — ServiceSyncClient getRemoteInfo (31 params),
//     databaseCompatible = (result == 0)
//   * pair:password:overrideCurrentPairedRemote: 0x10000274b — AddRemoteLinkRequest;
//     result (unsigned)(r-1) < 4 → CpxInvalidCredentialsException "Invalid credentials";
//     r==0 → validationData = SHA1+salt("%@%@%d", validationCode, productUID, did)
//            → ValidateRemoteLinkRequest → CpxPairingException on failure →
//            pairedInDatabase=YES, userID=out, updateStatus, return 0
//     r==6 → pairedInDatabase=YES, userID=out, updateStatus, return 6
//     r==7/8/9 → returned as-is (LoginWindowController shows override / incompatible alerts)
//   * unpair 0x100002b4f — DeleteRemoteLinkRequest → validationCode → hash →
//     ValidateDeleteRemoteLinkRequest → CpxUnpairingException → pairedInDatabase=NO
//   * sync: 0x1000031a2 — see header + inline comments
//   * getDeviceInfo 0x100003cb7 — getFullIdentity; versions; remoteUserID read only when
//     (uint8)(fwMajor-1) > 1 && (fwMajor != 3 || fwMinor > 6)
//   * isCompatible 0x100003bde — (did & 0xFFF0) == 0x1050
//   * checkInternetConnectivity 0x1000026d7 — SCNetworkReachability AF_INET any, flags & 2
//   * getOsVersion 0x100003acf — Gestalt sys1/sys2/sys3 → "%u.%u.%u" else "Unknown"
//   * startTimer 0x100002d3d — fire +5 s, interval 15 s, repeating; timerElapsed is empty in 1.5
//
//  OFFLINE EXTENSIONS (2.0): marked [OFFLINE] below.
//
#import "CpxSyncDevice.h"
#import "CpxSyncDevices.h"
#import "CpxFullIdentity.h"
#import "Guid.h"
#import "Cryptography.h"
#import "CpxLogger.h"
#import "CpxPreferences.h"
#import "ServiceSyncClient.h"
#import "LocalPairingStore.h"
#import <CommonCrypto/CommonDigest.h>
#import <netinet/in.h>
#import <SystemConfiguration/SystemConfiguration.h>
#import "NSBundle+Cpx.h"

@interface CpxSyncDevice ()
{
    NSTimer *_timer;
}
@end

@implementation CpxSyncDevice

- (instancetype)initWithPortName:(IOHIDDeviceRef)device
{
    if ((self = [super init]) != nil) {
        _initialized = NO;
        _newConnection = YES;
        _databaseInfoLoaded = NO;
        _pairedInDatabase = NO;
        _firmwareUpdate = NO;
        _moduleLibUpdate = NO;
        _deviceLibUpdate = NO;
        _remoteLibUpdate = NO;
        _syncNeeded = NO;
        _syncNeededPollingInterval = 0;
        _invalidSyncProgramVersion = NO;
        _resetInProgress = NO;
        _databaseCompatible = NO;
        _deviceStatus = 0;
        _remoteUserID = [Guid emptyGuid];
        _portName = device;
        _rsFunctions = [[CpxRSFunctions alloc] initWithPortName:device];
        memset(&_deviceVersion, 0, sizeof(_deviceVersion));
    }
    return self;
}

- (void)dealloc
{
    [_timer invalidate];
    _timer = nil;
}

#pragma mark - state predicates

- (BOOL)isPaired       { return self.pairedInDatabase && [self pairedInRemote]; }
- (BOOL)pairedInRemote { return ![self.remoteUserID isEmpty]; }

- (BOOL)isCompatible
{
    return ((self.fullIdentity.did & 0xFFF0) == 0x1050);
}

- (BOOL)deviceMustBeUpdated
{
    return self.firmwareUpdate || self.moduleLibUpdate ||
           self.deviceLibUpdate || self.remoteLibUpdate;
}

- (BOOL)syncSWMustBeUpdated
{
    if (!self.invalidSyncProgramVersion) return NO;
    if (self.syncSWSetupUrl == nil || self.syncSWSetupUrl == [NSNull null]) return NO;
    return [self.syncSWSetupUrl isKindOfClass:[NSString class]] &&
           [(NSString *)self.syncSWSetupUrl length] > 0;
}

- (BOOL)checkInternetConnectivity
{
    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_len = sizeof(addr);
    addr.sin_family = AF_INET;
    SCNetworkReachabilityRef ref = SCNetworkReachabilityCreateWithAddress(NULL, (const struct sockaddr *)&addr);
    if (ref == NULL) return NO;
    SCNetworkReachabilityFlags flags = 0;
    BOOL ok = SCNetworkReachabilityGetFlags(ref, &flags);
    CFRelease(ref);
    if (!ok) return NO;
    return (flags & kSCNetworkReachabilityFlagsReachable) != 0;
}

#pragma mark - device info

- (NSString *)getSerialNumber
{
    return [self.rsFunctions getDeviceSerialNumber];
}

- (void)getDeviceInfo
{
    self.fullIdentity = [self.rsFunctions getFullIdentity];

    if ([self isCompatible]) {
        if (self.rsFunctions != nil) {
            self.deviceVersion = [self.rsFunctions getVersions];
        } else {
            CpxVersions v;
            memset(&v, 0, sizeof(v));
            v.firmwareMajor = v.firmwareMinor = 0xFF;
            v.deviceLibMajor = v.deviceLibMinor = 0xFF;
            v.remoteLibMajor = v.remoteLibMinor = 0xFF;
            v.spareMajor = v.spareMinor = 0xFF;
            v.moduleLibMajor = v.moduleLibMinor = 0xFF;
            self.deviceVersion = v;
        }
        // 1.5 gate: read the device-stored user GUID unless fw major is 1/2
        // (or major 3 with minor <= 6).
        uint8_t fwMajor = self.deviceVersion.firmwareMajor;
        uint8_t fwMinor = self.deviceVersion.firmwareMinor;
        if ((uint8_t)(fwMajor - 1) > 1 && (fwMajor != 3 || fwMinor > 6)) {
            self.remoteUserID = [self.rsFunctions getRemoteUserID];
        }
    }
    [self updateDeviceStatus];
}

- (void)updateDeviceStatus
{
    short status;
    if (![self isCompatible]) {
        status = 1;
    } else if (!self.databaseInfoLoaded) {
        status = 0;
    } else if (!self.databaseCompatible) {
        status = 1;
    } else if (!self.firmwareUpdate && !self.moduleLibUpdate &&
               !self.deviceLibUpdate && !self.remoteLibUpdate) {
        status = 3;
    } else {
        status = 2;
    }
    self.deviceStatus = status;
}

- (void)updateStatus
{
    if (self.delegate != nil) [self.delegate statusUpdated];
}

- (NSString *)getOsVersion
{
    // 1.5 used the 'sys1'/'sys2'/'sys3' Gestalt selectors verbatim (0x100003acf);
    // verified still functional on macOS 27 (returns 27.3.0 here).
    unsigned int sys1 = 0, sys2 = 0, sys3 = 0;
    if (Gestalt(0x73797331, (void *)&sys1) == noErr &&   // 'sys1' major
        Gestalt(0x73797332, (void *)&sys2) == noErr &&   // 'sys2' minor
        Gestalt(0x73797333, (void *)&sys3) == noErr) {   // 'sys3' bugfix
        return [NSString stringWithFormat:@"%u.%u.%u", sys1, sys2, sys3];
    }
    return @"Unknown";
}

#pragma mark - cloud database info (+ [OFFLINE] local fallback)

- (void)getDatabaseInfo
{
    int major = 0, minor = 0;
    [[NSBundle mainBundle] getMajorMinorVersion:&major minorVersion:&minor];

    ServiceSyncClient *client = [[ServiceSyncClient alloc] init];
    NSError *error = nil;
    CpxVersions versions = self.deviceVersion;
    NSDictionary *info = [client remoteInfoForSerial:self.fullIdentity.productUID
                                                 did:self.fullIdentity.did
                                            versions:&versions
                                  syncProgramMajor:major
                                      minorVersion:minor
                                  computerOSType:2
                                     remotePaired:self.pairedInDatabase
                                            error:&error];

    if (info != nil) {
        // --- cloud path (wire contract identical to 1.5; response keys verified live) ---
        int result = [info[@"GetRemoteInfoResult"] intValue];
        id userID = info[@"UserID"];
        if ([userID isKindOfClass:[NSString class]] && [(NSString *)userID length] > 0) {
            self.userID = [Guid guidFromString:userID];
        }
        if ([info[@"UserName"] isKindOfClass:[NSString class]]) self.userName = info[@"UserName"];
        id setupURL = info[@"SyncSWSetupURL"];
        self.syncSWSetupUrl = [setupURL isKindOfClass:[NSString class]] ? setupURL : nil;

        self.pairedInDatabase   = [info[@"RemotePaired"] boolValue];
        self.firmwareUpdate     = [info[@"FirmwareUpdate"] boolValue];
        self.moduleLibUpdate    = [info[@"ModuleLibUpdate"] boolValue];
        self.deviceLibUpdate    = [info[@"DeviceLibUpdate"] boolValue];
        self.remoteLibUpdate    = [info[@"RemoteLibUpdate"] boolValue];
        self.syncNeeded         = [info[@"SyncNeeded"] boolValue];
        // NOTE: server key is "SyncNeededPoolingInterval" (their spelling, verified live)
        self.syncNeededPollingInterval = [info[@"SyncNeededPoolingInterval"] intValue];
        self.invalidSyncProgramVersion = [info[@"InvalidSyncProgramVersion"] boolValue];

        self.databaseCompatible = (result == 0);   // 1.5: databaseCompatible = (result == 0)
        self.databaseInfoLoaded = YES;
        [self updateDeviceStatus];
        return;
    }

    // --- [OFFLINE] cloud unreachable → local pairing store fallback ---
    [CpxLogger traceWarning:@"getDatabaseInfo: cloud unreachable, using local pairing store"];
    LocalPairingRecord *record = [[LocalPairingStore shared]
        recordForDid:self.fullIdentity.did productUID:self.fullIdentity.productUID];

    self.databaseInfoLoaded = YES;
    self.databaseCompatible = [self isCompatible];
    self.firmwareUpdate = self.moduleLibUpdate = NO;
    self.deviceLibUpdate = self.remoteLibUpdate = NO;
    self.syncNeeded = NO;
    self.invalidSyncProgramVersion = NO;
    self.syncNeededPollingInterval = 0;
    self.syncSWSetupUrl = nil;

    if (record != nil) {
        self.userID = [Guid guidFromString:record.userID];
        self.userName = record.userName;
        self.pairedInDatabase = YES;
    } else {
        self.userID = nil;
        self.userName = nil;
        self.pairedInDatabase = NO;
    }
    [self updateDeviceStatus];
}

#pragma mark - pairing

- (long long)pair:(NSString *)loginName password:(NSString *)password
        overrideCurrentPairedRemote:(BOOL)override
{
    ServiceSyncClient *client = [[ServiceSyncClient alloc] init];
    NSError *error = nil;

    // [OFFLINE] cloud unreachable → local pairing (new in 2.0)
    NSDictionary *request = nil;
    @try {
        request = [client addRemoteLinkRequest:self.fullIdentity.productUID
                                          did:self.fullIdentity.did
                                 remoteUserID:self.remoteUserID
                                    loginName:loginName
                                     password:password
                          unpairFromOtherUser:YES
                   overrideCurrentPairedRemote:override
                                        error:&error];
    } @catch (NSException *e) {
        [CpxLogger traceException:e];
    }

    if (request == nil) {
        // ---- offline path: store locally; device gets the GUID on next sync ----
        [CpxLogger traceWarning:@"pair: cloud unreachable — performing offline pairing"];
        Guid *localID = [[LocalPairingStore shared] localUserID];
        [[LocalPairingStore shared] saveRecordForDid:self.fullIdentity.did
                                          productUID:self.fullIdentity.productUID
                                              userID:localID
                                            userName:(loginName.length > 0 ? loginName : @"Local User")
                                            password:(password ?: @"")];
        self.userID = localID;
        self.userName = loginName;
        self.pairedInDatabase = YES;
        [self updateStatus];
        return 0;
    }

    int result = [request[@"AddRemoteLinkRequestResult"] intValue];

    if ((uint32_t)(result - 1) < 4u) {
        [[NSException exceptionWithName:CpxInvalidCredentialsException
                                 reason:@"Invalid credentials" userInfo:nil] raise];
    }

    if (result == 0) {
        NSString *validationString = [NSString stringWithFormat:@"%@%@%d",
                                      request[@"ValidationCode"] ?: @"",
                                      self.fullIdentity.productUID ?: @"",
                                      (int)self.fullIdentity.did];
        NSData *validationData = [Cryptography hashAndSaltData:validationString];
        long long v = [client validateRemoteLinkRequest:self.fullIdentity.productUID
                                                    did:self.fullIdentity.did
                                         validationData:validationData
                                                  error:&error];
        if (v != 0) {
            [[NSException exceptionWithName:CpxPairingException
                                     reason:@"Error while validating the remote link request."
                                   userInfo:nil] raise];
        }
        self.pairedInDatabase = YES;
        id uid = request[@"UserID"];
        if ([uid isKindOfClass:[NSString class]] && [(NSString *)uid length] > 0) {
            self.userID = [Guid guidFromString:uid];
        }
        if ([request[@"UserName"] isKindOfClass:[NSString class]]) self.userName = request[@"UserName"];
        // remember credentials so a later online reconciliation can re-register silently
        [[LocalPairingStore shared] saveRecordForDid:self.fullIdentity.did
                                          productUID:self.fullIdentity.productUID
                                              userID:(self.userID ?: [Guid emptyGuid])
                                            userName:(self.userName ?: loginName)
                                            password:(password ?: @"")];
        [self updateStatus];
        return 0;
    }

    if (result == 6) {
        self.pairedInDatabase = YES;
        id uid = request[@"UserID"];
        if ([uid isKindOfClass:[NSString class]] && [(NSString *)uid length] > 0) {
            self.userID = [Guid guidFromString:uid];
        }
        [self updateStatus];
        return 6;
    }

    return result;   // 7 = override confirmation needed, 8/9 = incompatible remote
}

- (void)unpair
{
    ServiceSyncClient *client = [[ServiceSyncClient alloc] init];
    NSError *error = nil;
    NSDictionary *response = [client deleteRemoteLinkRequest:self.fullIdentity.productUID
                                                        did:self.fullIdentity.did
                                                      error:&error];
    if (response != nil) {
        NSString *validationCode = response[@"ValidationCode"] ?: @"";
        NSString *s = [NSString stringWithFormat:@"%@%@%d", validationCode,
                       self.fullIdentity.productUID ?: @"", (int)self.fullIdentity.did];
        NSData *validationData = [Cryptography hashAndSaltData:s];
        long long v = [client validateDeleteRemoteLinkRequest:self.fullIdentity.productUID
                                                         did:self.fullIdentity.did
                                              validationData:validationData
                                                       error:&error];
        if (v != 0) {
            [[NSException exceptionWithName:CpxUnpairingException
                                     reason:@"Error while validating the remote link request."
                                   userInfo:nil] raise];
        }
        self.pairedInDatabase = NO;
        [self updateStatus];
        return;
    }

    // [OFFLINE] local unpair: drop the record and push an empty GUID to the device
    [CpxLogger traceWarning:@"unpair: cloud unreachable — performing offline unpair"];
    [[LocalPairingStore shared] removeRecordForDid:self.fullIdentity.did
                                        productUID:self.fullIdentity.productUID];
    @try {
        [self.rsFunctions setRemoteUserID:[Guid emptyGuid]];
    } @catch (NSException *e) {
        [CpxLogger traceException:e];
    }
    self.userID = nil;
    self.userName = nil;
    self.remoteUserID = [Guid emptyGuid];
    self.pairedInDatabase = NO;
    [self updateStatus];
}

#pragma mark - reset

- (void)resetDevice
{
    [CpxLogger traceVerbose:@"Reset device"];
    self.resetInProgress = YES;
    [self.rsFunctions resetDevice];
}

- (void)resetToFactory
{
    [CpxLogger traceVerbose:@"Reset to factory"];
    self.resetInProgress = YES;
    [self.rsFunctions resetToFactorySettings];
}

#pragma mark - timer (1.5 parity: timerElapsed is a no-op)

- (void)startTimer
{
    [self stopTimer];
    NSDate *fireDate = [NSDate dateWithTimeIntervalSinceNow:5.0];
    _timer = [[NSTimer alloc] initWithFireDate:fireDate
                                      interval:15.0
                                        target:self
                                      selector:@selector(timerElapsed)
                                      userInfo:nil
                                       repeats:YES];
    [[NSRunLoop currentRunLoop] addTimer:_timer forMode:NSDefaultRunLoopMode];
}

- (void)stopTimer
{
    if (_timer != nil) {
        [_timer invalidate];
        _timer = nil;
    }
}

- (void)timerElapsed
{
    // Empty in 1.5 (polling lives in AppDelegate).
}

#pragma mark - sync data download

- (SyncData *)getSyncData:(BOOL)force
{
    [self getDatabaseInfo];

    ServiceSyncClient *client = [[ServiceSyncClient alloc] init];
    SyncData *syncData = [[SyncData alloc] init];
    NSError *error = nil;

    if (self.firmwareUpdate || force) {
        NSData *data = [client getFirmware:self.fullIdentity.productUID did:self.fullIdentity.did error:&error];
        if (data == nil && error != nil) {
            [[NSException exceptionWithName:CpxSyncException
                                     reason:@"Error while get sync data (firmware)" userInfo:nil] raise];
        }
        syncData.firmware = data;
    }
    if (self.moduleLibUpdate || force) {
        NSData *data = [client getModuleLib:self.fullIdentity.productUID did:self.fullIdentity.did error:&error];
        if (data == nil && error != nil) {
            [[NSException exceptionWithName:CpxSyncException
                                     reason:@"Error while get sync data (moduleLib)" userInfo:nil] raise];
        }
        syncData.moduleLib = data;
    }
    if (self.deviceLibUpdate || force) {
        NSData *data = [client getDeviceLib:self.fullIdentity.productUID did:self.fullIdentity.did error:&error];
        if (data == nil && error != nil) {
            [[NSException exceptionWithName:CpxSyncException
                                     reason:@"Error while get sync data (deviceLib)" userInfo:nil] raise];
        }
        syncData.deviceLib = data;
    }
    if (self.remoteLibUpdate || force) {
        NSData *data = [client getRemoteLib:self.fullIdentity.productUID did:self.fullIdentity.did error:&error];
        if (data == nil && error != nil) {
            [[NSException exceptionWithName:CpxSyncException
                                     reason:@"Error while get sync data (remoteLib)" userInfo:nil] raise];
        }
        syncData.remoteLib = data;
    }
    return syncData;
}

#pragma mark - sync

// 1.5 flow (0x1000031a2), with [OFFLINE] cloud tolerance:
//  cloud-unreachable skips setRemoteData / GetExtRemoteLib / SetRemoteSyncProcessInfo
//  but still performs every device-side operation.
- (short)sync:(SyncData *)syncData
{
    [CpxLogger traceVerbose:@"Start synchronization"];

    short status = 0;
    BOOL cloud = [self checkInternetConnectivity];   // [OFFLINE] gate

    if (!self.pairedInDatabase) {
        if (![self.remoteUserID isEmpty]) return 2;
        // fresh device (empty GUID on device, not in DB): fall through like 1.5
    }

    ServiceSyncClient *client = [[ServiceSyncClient alloc] init];
    NSError *error = nil;

    if (self.pairedInDatabase && [self.remoteUserID isEqual:self.userID]) {
        NSMutableArray *records = [NSMutableArray array];
        [records addObjectsFromArray:[self.rsFunctions uploadLiveRecordsWPro:3]];
        [records addObjectsFromArray:[self.rsFunctions uploadLiveRecordsWPro:4]];
        [records addObjectsFromArray:[self.rsFunctions uploadLiveRecordsWPro:5]];
        [records addObjectsFromArray:[self.rsFunctions uploadLiveRecordsWPro:6]];
        if (cloud) {
            if ([client setRemoteData:self.fullIdentity.productUID
                                  did:self.fullIdentity.did
                          liveRecords:records error:&error] != 0) {
                [[NSException exceptionWithName:CpxSyncException
                                         reason:@"Error while sync the remote" userInfo:nil] raise];
            }
            [self.rsFunctions eraseLiveRecords];
        }
        // [OFFLINE] records stay on the device for the next online sync
    }

    if (self.firmwareUpdate && syncData.firmware != nil) {
        if ([CpxPreferences disableFirmwareUpdate]) {
            // skip firmware, continue to libs section (1.5 parity)
        } else {
            [CpxLogger traceVerbose:@"Update firmware"];
            [self.rsFunctions updateFirmware:syncData.firmware];
            return 1;
        }
    }

    if (self.moduleLibUpdate && syncData.moduleLib != nil && ![CpxPreferences disableLibUpdate]) {
        [CpxLogger traceVerbose:@"Update module lib"];
        [self.rsFunctions updateModuleLib:syncData.moduleLib];
        self.moduleLibUpdate = NO;
    }
    if (self.deviceLibUpdate && syncData.deviceLib != nil && ![CpxPreferences disableLibUpdate]) {
        [CpxLogger traceVerbose:@"Update device lib"];
        [self.rsFunctions updateDeviceLib:syncData.deviceLib];
        self.deviceLibUpdate = NO;
    }
    if (self.remoteLibUpdate && syncData.remoteLib != nil && ![CpxPreferences disableLibUpdate]) {
        [CpxLogger traceVerbose:@"Update remote lib"];
        [self.rsFunctions updateRemoteLib:syncData.remoteLib];
        self.remoteLibUpdate = NO;
    }

    if (cloud) {
        NSData *extRemoteLib = nil;
        if ([client getExtRemoteLib:self.fullIdentity.productUID
                                did:self.fullIdentity.did
                               data:&extRemoteLib error:&error] != 0) {
            [[NSException exceptionWithName:CpxSyncException
                                     reason:@"Error while sync the remote (extRemoteLib)" userInfo:nil] raise];
        }
        if (extRemoteLib != nil) {
            [CpxLogger traceVerbose:@"Update ext remote lib"];
            [self.rsFunctions updateExtRemoteLib:extRemoteLib];
        }
    }

    if (![self.remoteUserID isEqual:self.userID]) {
        [self.rsFunctions setRemoteUserID:self.userID];
        self.remoteUserID = self.userID;
    }

    [self.rsFunctions setDeviceTime];

    if (self.rsFunctions != nil) {
        self.deviceVersion = [self.rsFunctions getVersions];
    }
    [self updateStatus];

    if (cloud) {
        int major = 0, minor = 0;
        [[NSBundle mainBundle] getMajorMinorVersion:&major minorVersion:&minor];
        NSString *osVersion = [self getOsVersion];
        CpxVersions versions = self.deviceVersion;
        if ([client setRemoteSyncProcessInfo:self.fullIdentity.productUID
                                        did:self.fullIdentity.did
                                   versions:&versions
                             computerOSType:2
                           computerOSVersion:osVersion
                         syncProgramMajor:major
                             minorVersion:minor
                                      error:&error] != 0) {
            [[NSException exceptionWithName:CpxSyncException
                                     reason:@"Error while sync the remote (setRemoteSyncProcessInfo)"
                                   userInfo:nil] raise];
        }
    }

    return status;   // 0 = OK
}

#pragma mark - HID input chain

- (void)inputCallback:(const unsigned char *)data length:(NSUInteger)length
{
    [self.rsFunctions inputCallback:data length:length];
}

- (void)setDisconnected:(BOOL)flag { [self.rsFunctions setDisconnected:flag]; }
- (BOOL)disconnected { return [self.rsFunctions disconnected]; }

@end