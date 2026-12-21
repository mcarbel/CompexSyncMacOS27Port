//
//  LocalPairingStore.h — NEW in 2.0: offline pairing persistence.
//
//  The 1.5 app could only pair through the cloud (AddRemoteLinkRequest →
//  ValidateRemoteLinkRequest). This store makes pairing work without internet:
//
//   * A stable local account GUID is generated once (CFUUIDCreate v4) and
//     persisted under "LocalUserID".
//   * Each paired device stores a record keyed "<did>:<productUID>" with the
//     GUID, user name and the password (plaintext in NSUserDefaults — required
//     by the cloud's AddRemoteLinkRequest when reconciling later).
//   * CpxSyncDevice.getDatabaseInfo falls back to this store when the cloud is
//     unreachable; the device receives the GUID via the normal HID push
//     (sfctId 0x71) during the next sync — no extra wire protocol needed.
//   * When internet returns, AppDelegate re-registers the pairing silently with
//     the cloud using the stored credentials (reconcile method below).
//
#import <Foundation/Foundation.h>
#import "Guid.h"

@interface LocalPairingRecord : NSObject
@property (nonatomic, copy) NSString *userID;      // Guid string form
@property (nonatomic, copy) NSString *userName;
@property (nonatomic, copy) NSString *password;    // plaintext — needed for cloud reconciliation
@property (nonatomic, copy) NSDate   *pairedAt;
@property (nonatomic, assign) BOOL   reconciled;   // cloud link registered
+ (instancetype)recordFromDictionary:(NSDictionary *)dict;
- (NSDictionary *)dictionary;
@end

@interface LocalPairingStore : NSObject

+ (instancetype)shared;

// Stable local account GUID (created on first use, persisted forever).
- (Guid *)localUserID;

- (nullable LocalPairingRecord *)recordForDid:(uint16_t)did productUID:(NSString *)productUID;
- (void)saveRecordForDid:(uint16_t)did
              productUID:(NSString *)productUID
                  userID:(Guid *)userID
                userName:(NSString *)userName
                password:(NSString *)password;
- (void)removeRecordForDid:(uint16_t)did productUID:(NSString *)productUID;
- (NSArray<LocalPairingRecord *> *)allRecords;
- (void)markReconciled:(LocalPairingRecord *)record;

@end