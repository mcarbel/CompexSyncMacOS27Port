//
//  CpxSyncDevices.m — port of 1.5.
//
//  Reference points:
//   * init 0x10000fcba — devices=NSMutableSet(2), delegates=NSMutableSet(1), devicesLock
//   * startDevicesDetection 0x10000fddf — detachNewThreadSelector startDevicesDetectionAsync
//   * startDevicesDetectionAsync 0x10000fe08 — {"VendorID":0x23FA} match, register 3
//     callbacks, IOHIDManagerOpen(0), CFRunLoopRun (error → traceError "The HID Manager
//     cannot be opened.")
//   * rawDeviceAdded 0x10000ffd9 — traceVerbose "Compex Device Found" + detach thread
//   * initNewDeviceAsync 0x100010032 — CpxSyncDevice(initWithPortName:), add under lock,
//     notify delegates [deviceConnected:] on main queue
//   * deviceNotification 0x100010352 — match by portName, setDisconnected:YES,
//     "Compex Device Removed Succesfully" (1.5 spelling), remove, [deviceDisconnected:] on main
//   * inputCallback 0x10001070c — match by portName, forward inputCallback:length:
//
#import "CpxSyncDevices.h"
#import "CpxLogger.h"
#import <objc/message.h>

@interface CpxSyncDevices ()
{
    IOHIDManagerRef _manager;        // NULL until startDevicesDetectionAsync
    void *_callbackContext;          // retained self handed to the HID callbacks
}
@end

// ---- C trampolines for the IOHIDManager callbacks (context = retained CpxSyncDevices) ----
// macOS 27 SDK signatures: IOHIDDeviceCallback = (void*, IOReturn, void*, IOHIDDeviceRef)
//                          IOHIDReportCallback = (void*, IOReturn, void*, IOHIDReportType, uint32_t, unsigned char*, CFIndex)

static void CPXDeviceAddedCB(void *context, IOReturn result, void *sender, IOHIDDeviceRef device)
{
    CpxSyncDevices *self = (__bridge CpxSyncDevices *)context;
    [self rawDeviceAdded:result sender:sender IOHIDDeviceRef:device];
}

static void CPXDeviceRemovedCB(void *context, IOReturn result, void *sender, IOHIDDeviceRef device)
{
    CpxSyncDevices *self = (__bridge CpxSyncDevices *)context;
    [self deviceNotification:result sender:sender IOHIDDeviceRef:device];
}

static void CPXInputReportCB(void *context, IOReturn result, void *sender,
                             IOHIDReportType reportType, uint32_t reportID,
                             unsigned char *data, CFIndex length)
{
    CpxSyncDevices *self = (__bridge CpxSyncDevices *)context;
    [self inputCallback:(const unsigned char *)data inIOHIDDeviceRef:sender length:length];
}

@implementation CpxSyncDevices

- (instancetype)init
{
    if ((self = [super init]) != nil) {
        _devices = [NSMutableSet setWithCapacity:2];
        _delegates = [NSMutableSet setWithCapacity:1];
        _devicesLock = [[NSLock alloc] init];
    }
    return self;
}

- (void)dealloc
{
    if (_manager != NULL) {
        IOHIDManagerClose(_manager, 0);
        CFRelease(_manager);
    }
    if (_callbackContext != nil) {
        CFRelease(_callbackContext);   // balances the __bridge_retained retain
        _callbackContext = NULL;
    }
}

#pragma mark - detection

- (void)startDevicesDetection
{
    [NSThread detachNewThreadSelector:@selector(startDevicesDetectionAsync) toTarget:self withObject:nil];
}

- (void)startDevicesDetectionAsync
{
    // 1.5: CFDictionary with a single kCFNumberInt entry "VendorID" = 0x23FA (9210).
    NSMutableDictionary *match = [NSMutableDictionary dictionary];
    match[@"VendorID"] = @(kCpxCompexVendorID);

    _manager = IOHIDManagerCreate(kCFAllocatorDefault, 0);
    IOHIDManagerSetDeviceMatching(_manager, (CFDictionaryRef)match);
    IOHIDManagerScheduleWithRunLoop(_manager, CFRunLoopGetCurrent(), kCFRunLoopDefaultMode);

    _callbackContext = (__bridge_retained void *)self;   // retained for callback lifetime (as in 1.5)
    IOHIDManagerRegisterDeviceMatchingCallback(_manager, CPXDeviceAddedCB, _callbackContext);
    IOHIDManagerRegisterDeviceRemovalCallback(_manager, CPXDeviceRemovedCB, _callbackContext);
    IOHIDManagerRegisterInputReportCallback(_manager, CPXInputReportCB, _callbackContext);

    IOReturn r = IOHIDManagerOpen(_manager, 0);
    if (r != kIOReturnSuccess) {
        [CpxLogger traceError:@"The HID Manager cannot be opened."];
    }
    CFRunLoopRun();
}

#pragma mark - HID callbacks (ObjC side)

// Caller must hold devicesLock (NSLock is NOT recursive — 1.5 iterated inline under one lock).
- (CpxSyncDevice *)deviceForIOHIDDeviceLocked:(IOHIDDeviceRef)device
{
    for (CpxSyncDevice *d in self.devices) {
        if (d.portName == device) return d;
    }
    return nil;
}

- (void)rawDeviceAdded:(IOReturn)result sender:(void *)sender IOHIDDeviceRef:(IOHIDDeviceRef)device
{
    [CpxLogger traceVerbose:@"Compex Device Found"];
    [NSThread detachNewThreadSelector:@selector(initNewDeviceAsync:) toTarget:self withObject:(__bridge id)device];
}

- (void)initNewDeviceAsync:(IOHIDDeviceRef)device
{
    CpxSyncDevice *syncDevice = [[CpxSyncDevice alloc] initWithPortName:device];

    [self.devicesLock lock];
    [self.devices addObject:syncDevice];
    [self.devicesLock unlock];

    for (id<CpxSyncDevicesDelegate> delegate in [self.delegates copy]) {
        dispatch_async(dispatch_get_main_queue(), ^{
            [delegate deviceConnected:syncDevice];
        });
    }
}

- (void)deviceNotification:(IOReturn)result sender:(void *)sender IOHIDDeviceRef:(IOHIDDeviceRef)device
{
    [self.devicesLock lock];
    CpxSyncDevice *syncDevice = [self deviceForIOHIDDeviceLocked:device];
    if (syncDevice != nil) {
        [CpxLogger traceVerbose:@"Compex Device Removed Succesfully"];
        [syncDevice setDisconnected:YES];
        [self.devices removeObject:syncDevice];
    }
    [self.devicesLock unlock];

    if (syncDevice != nil) {
        for (id<CpxSyncDevicesDelegate> delegate in [self.delegates copy]) {
            dispatch_async(dispatch_get_main_queue(), ^{
                [delegate deviceDisconnected:syncDevice];
            });
        }
    }
}

- (void)inputCallback:(const unsigned char *)data inIOHIDDeviceRef:(IOHIDDeviceRef)device length:(CFIndex)length
{
    CpxSyncDevice *syncDevice;
    [self.devicesLock lock];
    syncDevice = [self deviceForIOHIDDeviceLocked:device];
    [self.devicesLock unlock];

    if (syncDevice != nil) {
        [syncDevice inputCallback:data length:(NSUInteger)length];
    }
}

#pragma mark - delegates

- (void)addSyncDevicesDelegate:(id<CpxSyncDevicesDelegate>)delegate
{
    [self.delegates addObject:delegate];
}

- (void)removeSyncDevicesDelegate:(id<CpxSyncDevicesDelegate>)delegate
{
    [self.delegates removeObject:delegate];
}

@end