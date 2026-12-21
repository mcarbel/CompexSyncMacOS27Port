//
//  ServiceSyncClient.h — cloud REST client (port of 1.5 ServiceSyncClient,
//  0x10000c39b–0x10000f330).
//
//  Wire contract (identical to 1.5; response schemas verified live 2026-12):
//    POST {url}/rest/{MethodName}   Content-Type: application/json
//    Body: JSON object of parameters;  Response: JSON object, HTTP 200.
//    url = https://sync.compexwireless.com/CompexG9SyncV2/ServiceSyncCL14.svc
//
//  1.5 used synchronous NSURLConnection; this port keeps synchronous semantics
//  via NSURLSession + semaphore (15 s timeout for faster offline detection).
//  JSON handled by NSJSONSerialization instead of the bundled CJSON* library
//  (NSData serializes as base64 in both — identical wire format).
//
//  Error convention (1.5 parity): methods return the service result int
//  (-1 on transport/HTTP error, with *error set and logged — the old
//  throwRestException:), or nil dictionary/data on failure where noted.
//
#import <Foundation/Foundation.h>
#import "CpxRSFunctions.h"   // CpxVersions struct
@class Guid;

@interface ServiceSyncClient : NSObject

@property (nonatomic, copy) NSString *url;

- (instancetype)init;

// generic invocation (1.5: invokeRestService:params:error:)
- (nullable NSDictionary *)invokeRestService:(NSString *)method
                                      params:(NSDictionary *)params
                                       error:(NSError **)error;

// --- typed service methods (selector names preserved from 1.5) ---

- (int)checkSyncNeeded:(NSString *)serialNumber did:(int)did syncNeeded:(BOOL *)outSyncNeeded error:(NSError **)error;

- (nullable NSDictionary *)remoteInfoForSerial:(NSString *)serialNumber
                                          did:(int)did
                                     versions:(const CpxVersions *)versions
                           syncProgramMajor:(int)major
                                 minorVersion:(int)minor
                             computerOSType:(int)computerOSType
                                remotePaired:(BOOL)remotePaired
                                       error:(NSError **)error;

- (int)setRemoteSyncProcessInfo:(NSString *)serialNumber
                            did:(int)did
                       versions:(const CpxVersions *)versions
                 computerOSType:(int)computerOSType
           computerOSVersion:(NSString *)computerOSVersion
             syncProgramMajor:(int)major
                 minorVersion:(int)minor
                          error:(NSError **)error;

- (nullable NSDictionary *)addRemoteLinkRequest:(NSString *)serialNumber
                                           did:(int)did
                                  remoteUserID:(Guid *)remoteUserID
                                     loginName:(NSString *)loginName
                                      password:(NSString *)password
                           unpairFromOtherUser:(BOOL)unpairFromOtherUser
                    overrideCurrentPairedRemote:(BOOL)overrideCurrentPairedRemote
                                         error:(NSError **)error;

- (int)validateRemoteLinkRequest:(NSString *)serialNumber
                             did:(int)did
                  validationData:(NSData *)validationData
                           error:(NSError **)error;

- (nullable NSDictionary *)deleteRemoteLinkRequest:(NSString *)serialNumber
                                               did:(int)did
                                             error:(NSError **)error;

- (int)validateDeleteRemoteLinkRequest:(NSString *)serialNumber
                                   did:(int)did
                        validationData:(NSData *)validationData
                                 error:(NSError **)error;

- (int)setRemoteData:(NSString *)serialNumber
                 did:(int)did
         liveRecords:(NSArray<NSData *> *)liveRecords
               error:(NSError **)error;

- (nullable NSData *)getFirmware:(NSString *)serialNumber did:(int)did error:(NSError **)error;
- (nullable NSData *)getModuleLib:(NSString *)serialNumber did:(int)did error:(NSError **)error;
- (nullable NSData *)getDeviceLib:(NSString *)serialNumber did:(int)did error:(NSError **)error;
- (nullable NSData *)getRemoteLib:(NSString *)serialNumber did:(int)did error:(NSError **)error;
- (int)getExtRemoteLib:(NSString *)serialNumber did:(int)did data:(NSData **)outData error:(NSError **)error;

// --- byte-array helpers (1.5: dataFromArrayOfBytes: / arrayOfBytesFromData:) ---
- (nullable NSData *)dataFromArrayOfBytes:(NSArray *)arrayOfBytes;
- (NSArray<NSNumber *> *)arrayOfBytesFromData:(NSData *)data;

@end