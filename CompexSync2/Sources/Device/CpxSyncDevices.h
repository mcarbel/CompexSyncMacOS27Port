//
//  CpxSyncDevices.h — HID device manager (faithful port of 1.5 CpxSyncDevices,
//  0x10000fcba–0x100010984).
//
//  Detection facts decoded from the binary (startDevicesDetectionAsync 0x10000fe08):
//   * IOHIDManagerCreate(kCFAllocatorDefault, 0) + SetDeviceMatching({"VendorID": 0x23FA})
//     — vendor-only match, no ProductID/UsagePage filter.
//   * Manager runs on its own detached NSThread (CFRunLoopRun); each device addition
//     and the detection start also spawn detached threads (1.5 threading model kept).
//   * devices/delegates are NSMutableSets guarded by an NSLock.
//
//  Delegate protocol (main-queue delivery, as in 1.5):
//   * deviceConnected: / deviceDisconnected:  (CpxSyncDevicesDelegate)
//
#import <Foundation/Foundation.h>
#import <IOKit/hid/IOHIDManager.h>
#import "CpxSyncDevice.h"

#define kCpxCompexVendorID 0x23FA   // 9210 — the only HID match key in 1.5

@protocol CpxSyncDevicesDelegate <NSObject>
- (void)deviceConnected:(CpxSyncDevice *)device;
- (void)deviceDisconnected:(CpxSyncDevice *)device;
@end

@interface CpxSyncDevices : NSObject

@property (nonatomic, strong) NSMutableSet<CpxSyncDevice *> *devices;
@property (nonatomic, strong) NSMutableSet<id<CpxSyncDevicesDelegate>> *delegates;
@property (nonatomic, strong) NSLock *devicesLock;

- (void)startDevicesDetection;

- (void)addSyncDevicesDelegate:(id<CpxSyncDevicesDelegate>)delegate;
- (void)removeSyncDevicesDelegate:(id<CpxSyncDevicesDelegate>)delegate;

// internal (HID callback chain)
- (void)rawDeviceAdded:(IOReturn)result sender:(void *)sender IOHIDDeviceRef:(IOHIDDeviceRef)device;
- (void)deviceNotification:(IOReturn)result sender:(void *)sender IOHIDDeviceRef:(IOHIDDeviceRef)device;
- (void)inputCallback:(const unsigned char *)data inIOHIDDeviceRef:(IOHIDDeviceRef)device length:(CFIndex)length;
- (void)initNewDeviceAsync:(IOHIDDeviceRef)device;
- (void)startDevicesDetectionAsync;

@end