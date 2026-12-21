// ============================================================================
// Function : openPort
// Address  : 0x10000486e
// Signature: void openPort(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxRSDriver::openPort(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lock),"lock");
  return;
}

