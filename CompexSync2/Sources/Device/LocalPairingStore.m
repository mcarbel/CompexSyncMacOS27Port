//
//  LocalPairingStore.m
//
#import "LocalPairingStore.h"

static NSString *const kLocalUserIDKey   = @"LocalUserID";
static NSString *const kRecordsKey       = @"LocalPairingRecords";

static NSString *CPXRecordKey(uint16_t did, NSString *productUID)
{
    return [NSString stringWithFormat:@"%u:%@", (unsigned)did, productUID ?: @""];
}

@implementation LocalPairingRecord

+ (instancetype)recordFromDictionary:(NSDictionary *)dict
{
    if (![dict isKindOfClass:[NSDictionary class]]) return nil;
    LocalPairingRecord *r = [[LocalPairingRecord alloc] init];
    r.userID   = dict[@"userID"];
    r.userName = dict[@"userName"];
    r.password = dict[@"password"];
    r.pairedAt = dict[@"pairedAt"];
    r.reconciled = [dict[@"reconciled"] boolValue];
    if (r.userID.length == 0) return nil;
    return r;
}

- (NSDictionary *)dictionary
{
    return @{ @"userID": self.userID ?: @"",
              @"userName": self.userName ?: @"",
              @"password": self.password ?: @"",
              @"pairedAt": self.pairedAt ?: [NSDate date],
              @"reconciled": @(self.reconciled) };
}

@end

@implementation LocalPairingStore

+ (instancetype)shared
{
    static LocalPairingStore *sStore;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ sStore = [[LocalPairingStore alloc] init]; });
    return sStore;
}

- (NSUserDefaults *)defaults { return [NSUserDefaults standardUserDefaults]; }

- (NSDictionary *)rawRecords
{
    NSDictionary *d = [self.defaults dictionaryForKey:kRecordsKey];
    return [d isKindOfClass:[NSDictionary class]] ? d : @{};
}

- (void)writeRecords:(NSDictionary *)records
{
    [self.defaults setObject:records forKey:kRecordsKey];
}

- (Guid *)localUserID
{
    NSString *s = [self.defaults stringForKey:kLocalUserIDKey];
    if (s.length > 0) {
        Guid *g = [Guid guidFromString:s];
        if (g != nil) return g;
    }
    Guid *fresh = [Guid randomGuid];
    [self.defaults setObject:[fresh description] forKey:kLocalUserIDKey];
    return fresh;
}

- (LocalPairingRecord *)recordForDid:(uint16_t)did productUID:(NSString *)productUID
{
    NSDictionary *rec = [self rawRecords][CPXRecordKey(did, productUID)];
    return [LocalPairingRecord recordFromDictionary:rec];
}

- (void)saveRecordForDid:(uint16_t)did
              productUID:(NSString *)productUID
                  userID:(Guid *)userID
                userName:(NSString *)userName
                password:(NSString *)password
{
    NSMutableDictionary *records = [self rawRecords].mutableCopy ?: [NSMutableDictionary dictionary];
    LocalPairingRecord *existing = [LocalPairingRecord recordFromDictionary:records[CPXRecordKey(did, productUID)]];

    LocalPairingRecord *rec = [[LocalPairingRecord alloc] init];
    rec.userID   = [userID description] ?: @"";
    rec.userName = userName ?: @"";
    rec.password = password ?: @"";
    rec.pairedAt = existing.pairedAt ?: [NSDate date];
    rec.reconciled = existing.reconciled;
    records[CPXRecordKey(did, productUID)] = rec.dictionary;
    [self writeRecords:records];
}

- (void)removeRecordForDid:(uint16_t)did productUID:(NSString *)productUID
{
    NSMutableDictionary *records = [self rawRecords].mutableCopy ?: [NSMutableDictionary dictionary];
    [records removeObjectForKey:CPXRecordKey(did, productUID)];
    [self writeRecords:records];
}

- (NSArray<LocalPairingRecord *> *)allRecords
{
    NSMutableArray *out = [NSMutableArray array];
    for (id key in [self rawRecords]) {
        LocalPairingRecord *r = [LocalPairingRecord recordFromDictionary:[self rawRecords][key]];
        if (r != nil) [out addObject:r];
    }
    return out;
}

- (void)markReconciled:(LocalPairingRecord *)record
{
    if (record == nil) return;
    // records are value objects keyed by did:productUID; rewrite all matching entries
    NSMutableDictionary *records = [self rawRecords].mutableCopy ?: [NSMutableDictionary dictionary];
    for (id key in [records allKeys]) {
        LocalPairingRecord *r = [LocalPairingRecord recordFromDictionary:records[key]];
        if (r != nil && [r.userID isEqual:record.userID]) {
            r.reconciled = YES;
            records[key] = r.dictionary;
        }
    }
    [self writeRecords:records];
}

@end