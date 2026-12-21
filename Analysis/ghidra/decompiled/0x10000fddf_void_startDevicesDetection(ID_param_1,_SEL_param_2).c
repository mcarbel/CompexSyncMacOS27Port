// ============================================================================
// Function : startDevicesDetection
// Address  : 0x10000fddf
// Signature: void startDevicesDetection(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevices::startDevicesDetection(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_100026130)
            (&_OBJC_CLASS___NSThread,"detachNewThreadSelector:toTarget:withObject:",
             "startDevicesDetectionAsync",param_1,0);
  return;
}

