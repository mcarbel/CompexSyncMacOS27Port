// ============================================================================
// Function : resetDevice
// Address  : 0x100002ab1
// Signature: void resetDevice(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::resetDevice(ID param_1,SEL param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CpxLogger,"traceVerbose:",&cf_Resetdevice);
  *(undefined1 *)(param_1 + resetInProgress) = 1;
  (*(code *)puVar1)(*(undefined8 *)(param_1 + rsFunctions),"resetDevice");
  return;
}

