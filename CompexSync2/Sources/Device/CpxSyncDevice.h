//
//  CpxSyncDevice.h — per-device state machine (faithful port of 1.5 CpxSyncDevice,
//  0x10000216e–0x100004018, with offline-pairing extensions documented inline).
//
//  Compatibility gate (isCompatible, 0x100003bde): (did & 0xFFF0) == 0x1050.
//
//  deviceStatus values (updateDeviceStatus, 0x100003c0d):
//    0 = database info not loaded, 1 = incompatible / info missing,
//    2 = updates available, 3 = up to date.
//
//  sync: return codes: 0 = OK, 1 = firmware updated (device resets), 2 = not paired.
//
//  OFFLINE EXTENSIONS (new in 2.0, per port requirement):
//   * getDatabaseInfo falls back to LocalPairingStore when the cloud is unreachable
//     (1.5 simply reported "incompatible" offline).
//   * pair:password:overrideCurrentPairedRemote: gains an offline path that stores
//     the pairing locally and relies on the HID setRemoteUserID (sfctId 0x71) push.
//   * sync: tolerates cloud absence — device-side operations (time, user id push,
//     version reads, record retrieval) still run; cloud-only steps are skipped and
//     live records are kept on the device for the next online sync.
//
#import <Foundation/Foundation.h>
#import <IOKit/hid/IOHIDManager.h>
#import "CpxRSFunctions.h"
#import "SyncData.h"

@class CpxFullIdentity, Guid, CpxSyncDevice;

@protocol CpxSyncDeviceDelegate <NSObject>
- (void)statusUpdated;
@end

@interface CpxSyncDevice : NSObject

@property (nonatomic, assign) IOHIDDeviceRef portName;
@property (nonatomic, assign) BOOL newConnection;
@property (nonatomic, strong) CpxRSFunctions *rsFunctions;
@property (nonatomic, weak) id<CpxSyncDeviceDelegate> delegate;

@property (nonatomic, strong) CpxFullIdentity *fullIdentity;
@property (nonatomic, assign) CpxVersions deviceVersion;      // 40-byte blob, see CpxRSFunctions.h
@property (nonatomic, strong) Guid *remoteUserID;             // user GUID stored ON the device
@property (nonatomic, strong) Guid *userID;                   // user GUID from cloud (or local store)
@property (nonatomic, copy) NSString *userName;
@property (nonatomic, copy) NSString *syncSWSetupUrl;

@property (nonatomic, assign) short deviceStatus;
@property (nonatomic, assign) BOOL initialized;
@property (nonatomic, assign) BOOL databaseInfoLoaded;
@property (nonatomic, assign) BOOL databaseCompatible;
@property (nonatomic, assign) BOOL pairedInDatabase;
@property (nonatomic, assign) BOOL firmwareUpdate;
@property (nonatomic, assign) BOOL moduleLibUpdate;
@property (nonatomic, assign) BOOL deviceLibUpdate;
@property (nonatomic, assign) BOOL remoteLibUpdate;
@property (nonatomic, assign) BOOL syncNeeded;
@property (nonatomic, assign) int  syncNeededPollingInterval;
@property (nonatomic, assign) BOOL invalidSyncProgramVersion;
@property (nonatomic, assign) BOOL resetInProgress;

- (instancetype)initWithPortName:(IOHIDDeviceRef)device;

- (void)getDatabaseInfo;
- (BOOL)isPaired;                 // pairedInDatabase && !remoteUserID.isEmpty
- (BOOL)pairedInRemote;           // !remoteUserID.isEmpty
- (BOOL)checkInternetConnectivity;
- (long long)pair:(NSString *)loginName password:(NSString *)password
        overrideCurrentPairedRemote:(BOOL)override;
- (void)unpair;
- (NSString *)getSerialNumber;
- (void)resetDevice;
- (void)resetToFactory;
- (void)startTimer;
- (void)stopTimer;
- (void)timerElapsed;
- (SyncData *)getSyncData:(BOOL)force;
- (short)sync:(SyncData *)syncData;
- (NSString *)getOsVersion;
- (void)updateStatus;
- (void)inputCallback:(const unsigned char *)data length:(NSUInteger)length;
- (void)setDisconnected:(BOOL)flag;
- (BOOL)disconnected;
- (BOOL)isCompatible;             // (did & 0xFFF0) == 0x1050
- (void)updateDeviceStatus;
- (void)getDeviceInfo;
- (BOOL)deviceMustBeUpdated;
- (BOOL)syncSWMustBeUpdated;

@end