//
//  SyncData.h — download payload container (port of 1.5)
//
//  Filled by CpxSyncDevice getSyncData: from the cloud service
//  (GetFirmware / GetModuleLib / GetDeviceLib / GetRemoteLib / GetExtRemoteLib)
//  and consumed by CpxSyncDevice sync: → CpxRSFunctions update* (writeFlash).
//
#import <Foundation/Foundation.h>

@interface SyncData : NSObject

@property (nonatomic, copy) NSData *firmware;
@property (nonatomic, copy) NSData *moduleLib;
@property (nonatomic, copy) NSData *deviceLib;
@property (nonatomic, copy) NSData *remoteLib;

@end