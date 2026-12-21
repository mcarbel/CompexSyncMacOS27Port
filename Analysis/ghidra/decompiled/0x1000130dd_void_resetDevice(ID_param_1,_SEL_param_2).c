// ============================================================================
// Function : resetDevice
// Address  : 0x1000130dd
// Signature: void resetDevice(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxRSFunctions::resetDevice(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_100026130)
            (*(undefined8 *)(param_1 + unit),"sendSimpleCommand:sFctId:jumbo:",1,0x60,0);
  return;
}

