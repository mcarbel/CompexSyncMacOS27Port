//
//  ServiceSyncClient.m — port of 1.5 (0x10000c39b invokeRestService, 0x10000d9ef getFirmware,
//  0x10000e16b setRemoteData, 0x10000e5d5 checkSyncNeeded, 0x10000e79a addRemoteLinkRequest…).
//
//  Parameter/response keys preserved exactly (probe-verified against the live 2026 server):
//    * request keys use the 1.5 client spelling, e.g. "SyncNeededPollingInterval",
//      "SerialNumber", "DID", "RemoteUserID", "LoginName", "Password",
//      "UnpairFromOtherUser", "OverrideCurrentPairedRemote", "ValidationData",
//      "LiveRecords" (array of byte arrays — NOT base64), "*VersionMajor/Minor/CRC",
//      "ComputerOSType", "ComputerOSVersion", "RemotePaired", "UserID", "UserName",
//      "*Update", "SyncNeeded", "InvalidSyncProgramVersion", "SyncSWSetupUrl".
//    * response keys as the server sends them, including its "SyncNeededPoolingInterval"
//      spelling (verified live) and "{Method}Result" convention.
//
//  1.5 error path: throwRestException: logged, method returned -1. Preserved.
//
#import "ServiceSyncClient.h"
#import "Guid.h"
#import "CpxLogger.h"

static NSString *const kDefaultURL = @"https://sync.compexwireless.com/CompexG9SyncV2/ServiceSyncCL14.svc";

@implementation ServiceSyncClient

- (instancetype)init
{
    if ((self = [super init]) != nil) {
        _url = kDefaultURL;
    }
    return self;
}

#pragma mark - generic REST invocation

- (NSDictionary *)invokeRestService:(NSString *)method params:(NSDictionary *)params error:(NSError **)error
{
    [CpxLogger traceVerbose:[NSString stringWithFormat:@"Call method: %@", method]];

    NSData *body = nil;
    @try {
        body = [NSJSONSerialization dataWithJSONObject:params options:0 error:error];
    } @catch (NSException *e) {
        if (error) *error = [NSError errorWithDomain:@"CpxRestException" code:-2
                                            userInfo:@{NSLocalizedDescriptionKey: e.reason ?: @"JSON serialization failed"}];
        return nil;
    }
    if (body == nil) return nil;

    NSString *urlString = [NSString stringWithFormat:@"%@/rest/%@", self.url, method];
    NSMutableURLRequest *request = [NSMutableURLRequest requestWithURL:[NSURL URLWithString:urlString]];
    request.HTTPMethod = @"POST";
    [request setValue:@"application/json" forHTTPHeaderField:@"Content-Type"];
    request.HTTPBody = body;
    request.timeoutInterval = 15.0;   // faster offline detection than the 1.5 default

    __block NSData *responseData = nil;
    __block NSHTTPURLResponse *response = nil;
    __block NSError *transportError = nil;
    dispatch_semaphore_t done = dispatch_semaphore_create(0);

    NSURLSession *session = [NSURLSession sessionWithConfiguration:
        [NSURLSessionConfiguration ephemeralSessionConfiguration]];
    NSURLSessionDataTask *task = [session dataTaskWithRequest:request
                                            completionHandler:^(NSData *d, NSURLResponse *r, NSError *e) {
        responseData = d;
        response = [r isKindOfClass:[NSHTTPURLResponse class]] ? (NSHTTPURLResponse *)r : nil;
        transportError = e;
        dispatch_semaphore_signal(done);
    }];
    [task resume];
    dispatch_semaphore_wait(done, DISPATCH_TIME_FOREVER);

    if (transportError != nil) {
        if (error) *error = transportError;
        [CpxLogger traceError:[NSString stringWithFormat:@"REST %@ failed: %@", method, transportError.localizedDescription]];
        return nil;
    }
    if (response.statusCode != 200) {
        if (error) *error = [NSError errorWithDomain:@"HttpError" code:response.statusCode userInfo:nil];
        [CpxLogger traceError:[NSString stringWithFormat:@"REST %@ HTTP %ld", (long)method, (long)response.statusCode]];
        return nil;
    }

    NSError *parseError = nil;
    id json = [NSJSONSerialization JSONObjectWithData:responseData options:0 error:&parseError];
    if (parseError != nil || json == nil || ![json isKindOfClass:[NSDictionary class]]) {
        if (error) *error = parseError ?: [NSError errorWithDomain:@"CpxRestException" code:-3
                                                          userInfo:@{NSLocalizedDescriptionKey: @"Invalid JSON response"}];
        return nil;
    }
    return (NSDictionary *)json;
}

// 1.5 throwRestException: — logging facade (methods still return -1 to callers).
- (void)logRestError:(NSError *)error method:(NSString *)method
{
    [CpxLogger traceError:[NSString stringWithFormat:@"REST %@ error: %@", method, error.localizedDescription]];
}

#pragma mark - helpers

- (NSData *)dataFromArrayOfBytes:(NSArray *)arrayOfBytes
{
    if (arrayOfBytes == nil || arrayOfBytes == [NSNull null]) return nil;
    if (![arrayOfBytes isKindOfClass:[NSArray class]]) return nil;
    NSMutableData *data = [NSMutableData dataWithCapacity:arrayOfBytes.count];
    for (id n in arrayOfBytes) {
        uint8_t b = (uint8_t)[n unsignedCharValue];
        [data appendBytes:&b length:1];
    }
    return data;
}

- (NSArray<NSNumber *> *)arrayOfBytesFromData:(NSData *)data
{
    NSMutableArray *arr = [NSMutableArray arrayWithCapacity:data.length];
    const unsigned char *p = data.bytes;
    for (NSUInteger i = 0; i < data.length; i++) [arr addObject:@(p[i])];
    return arr;
}

- (NSMutableDictionary *)baseParams:(NSString *)serialNumber did:(int)did
{
    return [NSMutableDictionary dictionaryWithObjectsAndKeys:
            serialNumber ?: @"", @"SerialNumber",
            @(did), @"DID", nil];
}

- (int)resultOf:(NSDictionary *)resp key:(NSString *)key
{
    return [resp[key] intValue];
}

#pragma mark - typed methods

- (int)checkSyncNeeded:(NSString *)serialNumber did:(int)did syncNeeded:(BOOL *)outSyncNeeded error:(NSError **)error
{
    NSDictionary *resp = [self invokeRestService:@"CheckSyncNeeded" params:[self baseParams:serialNumber did:did] error:error];
    if (resp == nil) { [self logRestError:*error method:@"CheckSyncNeeded"]; return -1; }
    if (outSyncNeeded) *outSyncNeeded = [resp[@"SyncNeeded"] boolValue];
    return [self resultOf:resp key:@"CheckSyncNeededResult"];
}

- (NSDictionary *)remoteInfoForSerial:(NSString *)serialNumber
                                  did:(int)did
                             versions:(const CpxVersions *)v
                   syncProgramMajor:(int)major
                         minorVersion:(int)minor
                     computerOSType:(int)computerOSType
                        remotePaired:(BOOL)remotePaired
                               error:(NSError **)error
{
    NSMutableDictionary *p = [self baseParams:serialNumber did:did];
    if (v) {
        p[@"FirmwareVersionMajor"]  = @(v->firmwareMajor);
        p[@"FirmwareVersionMinor"]  = @(v->firmwareMinor);
        p[@"FirmwareCRC"]           = @(v->firmwareCRC);
        p[@"ModuleLibVersionMajor"] = @(v->moduleLibMajor);
        p[@"ModuleLibVersionMinor"] = @(v->moduleLibMinor);
        p[@"ModuleLibCRC"]          = @(v->moduleLibCRC);
        p[@"DeviceLibVersionMajor"] = @(v->deviceLibMajor);
        p[@"DeviceLibVersionMinor"] = @(v->deviceLibMinor);
        p[@"DeviceLibCRC"]          = @(v->deviceLibCRC);
        p[@"RemoteLibVersionMajor"] = @(v->remoteLibMajor);
        p[@"RemoteLibVersionMinor"] = @(v->remoteLibMinor);
        p[@"RemoteLibCRC"]          = @(v->remoteLibCRC);
    }
    p[@"SyncProgramVersionMajor"] = @(major);
    p[@"SyncProgramVersionMinor"] = @(minor);
    p[@"ComputerOSType"]          = @(computerOSType);
    p[@"RemotePaired"]            = @(remotePaired);

    NSDictionary *resp = [self invokeRestService:@"GetRemoteInfo" params:p error:error];
    if (resp == nil) { [self logRestError:*error method:@"GetRemoteInfo"]; return nil; }
    return resp;
}

- (int)setRemoteSyncProcessInfo:(NSString *)serialNumber
                            did:(int)did
                       versions:(const CpxVersions *)v
                 computerOSType:(int)computerOSType
           computerOSVersion:(NSString *)computerOSVersion
             syncProgramMajor:(int)major
                 minorVersion:(int)minor
                          error:(NSError **)error
{
    NSMutableDictionary *p = [self baseParams:serialNumber did:did];
    if (v) {
        p[@"FirmwareVersionMajor"]  = @(v->firmwareMajor);
        p[@"FirmwareVersionMinor"]  = @(v->firmwareMinor);
        p[@"FirmwareCRC"]           = @(v->firmwareCRC);
        p[@"ModuleLibVersionMajor"] = @(v->moduleLibMajor);
        p[@"ModuleLibVersionMinor"] = @(v->moduleLibMinor);
        p[@"ModuleLibCRC"]          = @(v->moduleLibCRC);
        p[@"DeviceLibVersionMajor"] = @(v->deviceLibMajor);
        p[@"DeviceLibVersionMinor"] = @(v->deviceLibMinor);
        p[@"DeviceLibCRC"]          = @(v->deviceLibCRC);
        p[@"RemoteLibVersionMajor"] = @(v->remoteLibMajor);
        p[@"RemoteLibVersionMinor"] = @(v->remoteLibMinor);
        p[@"RemoteLibCRC"]          = @(v->remoteLibCRC);
    }
    p[@"ComputerOSType"]          = @(computerOSType);
    p[@"ComputerOSVersion"]       = computerOSVersion ?: @"";
    p[@"SyncProgramVersionMajor"] = @(major);
    p[@"SyncProgramVersionMinor"] = @(minor);

    NSDictionary *resp = [self invokeRestService:@"SetRemoteSyncProcessInfo" params:p error:error];
    if (resp == nil) { [self logRestError:*error method:@"SetRemoteSyncProcessInfo"]; return -1; }
    return [self resultOf:resp key:@"SetRemoteSyncProcessInfoResult"];
}

- (NSDictionary *)addRemoteLinkRequest:(NSString *)serialNumber
                                  did:(int)did
                         remoteUserID:(Guid *)remoteUserID
                            loginName:(NSString *)loginName
                             password:(NSString *)password
                  unpairFromOtherUser:(BOOL)unpairFromOtherUser
           overrideCurrentPairedRemote:(BOOL)overrideCurrentPairedRemote
                                 error:(NSError **)error
{
    NSMutableDictionary *p = [self baseParams:serialNumber did:did];
    p[@"RemoteUserID"]             = [remoteUserID description] ?: @"";
    p[@"LoginName"]                = loginName ?: @"";
    p[@"Password"]                 = password ?: @"";
    p[@"UnpairFromOtherUser"]      = @(unpairFromOtherUser);
    p[@"OverrideCurrentPairedRemote"] = @(overrideCurrentPairedRemote);

    NSDictionary *resp = [self invokeRestService:@"AddRemoteLinkRequest" params:p error:error];
    if (resp == nil) { [self logRestError:*error method:@"AddRemoteLinkRequest"]; return nil; }
    return resp;
}

- (int)validateRemoteLinkRequest:(NSString *)serialNumber did:(int)did validationData:(NSData *)validationData error:(NSError **)error
{
    NSMutableDictionary *p = [self baseParams:serialNumber did:did];
    p[@"ValidationData"] = validationData;   // base64 on the wire (same as 1.5 CJSON)
    NSDictionary *resp = [self invokeRestService:@"ValidateRemoteLinkRequest" params:p error:error];
    if (resp == nil) { [self logRestError:*error method:@"ValidateRemoteLinkRequest"]; return -1; }
    return [self resultOf:resp key:@"ValidateRemoteLinkRequestResult"];
}

- (NSDictionary *)deleteRemoteLinkRequest:(NSString *)serialNumber did:(int)did error:(NSError **)error
{
    NSDictionary *resp = [self invokeRestService:@"DeleteRemoteLinkRequest" params:[self baseParams:serialNumber did:did] error:error];
    if (resp == nil) { [self logRestError:*error method:@"DeleteRemoteLinkRequest"]; return nil; }
    return resp;
}

- (int)validateDeleteRemoteLinkRequest:(NSString *)serialNumber did:(int)did validationData:(NSData *)validationData error:(NSError **)error
{
    NSMutableDictionary *p = [self baseParams:serialNumber did:did];
    p[@"ValidationData"] = validationData;
    NSDictionary *resp = [self invokeRestService:@"ValidateDeleteRemoteLinkRequest" params:p error:error];
    if (resp == nil) { [self logRestError:*error method:@"ValidateDeleteRemoteLinkRequest"]; return -1; }
    return [self resultOf:resp key:@"ValidateDeleteRemoteLinkRequestResult"];
}

- (int)setRemoteData:(NSString *)serialNumber did:(int)did liveRecords:(NSArray<NSData *> *)liveRecords error:(NSError **)error
{
    NSMutableArray *records = [NSMutableArray arrayWithCapacity:liveRecords.count];
    for (NSData *d in liveRecords) [records addObject:[self arrayOfBytesFromData:d]];
    NSMutableDictionary *p = [self baseParams:serialNumber did:did];
    p[@"LiveRecords"] = records;

    NSDictionary *resp = [self invokeRestService:@"SetRemoteData" params:p error:error];
    if (resp == nil) { [self logRestError:*error method:@"SetRemoteData"]; return -1; }
    return [self resultOf:resp key:@"SetRemoteDataResult"];
}

- (NSData *)downloadLib:(NSString *)method serial:(NSString *)serialNumber did:(int)did error:(NSError **)error
{
    NSDictionary *resp = [self invokeRestService:method params:[self baseParams:serialNumber did:did] error:error];
    if (resp == nil) { [self logRestError:*error method:method]; return nil; }
    return [self dataFromArrayOfBytes:resp[@"Data"]];
}

- (NSData *)getFirmware:(NSString *)serialNumber did:(int)did error:(NSError **)error
{ return [self downloadLib:@"GetFirmware" serial:serialNumber did:did error:error]; }

- (NSData *)getModuleLib:(NSString *)serialNumber did:(int)did error:(NSError **)error
{ return [self downloadLib:@"GetModuleLib" serial:serialNumber did:did error:error]; }

- (NSData *)getDeviceLib:(NSString *)serialNumber did:(int)did error:(NSError **)error
{ return [self downloadLib:@"GetDeviceLib" serial:serialNumber did:did error:error]; }

- (NSData *)getRemoteLib:(NSString *)serialNumber did:(int)did error:(NSError **)error
{ return [self downloadLib:@"GetRemoteLib" serial:serialNumber did:did error:error]; }

- (int)getExtRemoteLib:(NSString *)serialNumber did:(int)did data:(NSData **)outData error:(NSError **)error
{
    NSDictionary *resp = [self invokeRestService:@"GetExtRemoteLib" params:[self baseParams:serialNumber did:did] error:error];
    if (resp == nil) { [self logRestError:*error method:@"GetExtRemoteLib"]; return -1; }
    if (outData) *outData = [self dataFromArrayOfBytes:resp[@"Data"]];
    return [self resultOf:resp key:@"GetExtRemoteLibResult"];
}

@end