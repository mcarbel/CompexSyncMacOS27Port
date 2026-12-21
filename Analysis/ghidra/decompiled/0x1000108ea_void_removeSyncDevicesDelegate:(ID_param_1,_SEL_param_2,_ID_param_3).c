// ============================================================================
// Function : removeSyncDevicesDelegate:
// Address  : 0x1000108ea
// Signature: void removeSyncDevicesDelegate:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxSyncDevices::removeSyncDevicesDelegate_(ID param_1,SEL param_2,ID param_3)

{
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + delegates),"removeObject:");
  return;
}

