// ============================================================================
// Function : getSerialNumber
// Address  : 0x100002a94
// Signature: ID getSerialNumber(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxSyncDevice::getSerialNumber(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + rsFunctions),"getDeviceSerialNumber");
  return IVar1;
}

