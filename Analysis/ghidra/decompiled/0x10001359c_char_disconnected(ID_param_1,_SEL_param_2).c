// ============================================================================
// Function : disconnected
// Address  : 0x10001359c
// Signature: char disconnected(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxRSFunctions::disconnected(ID param_1,SEL param_2)

{
  char cVar1;
  
  cVar1 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + unit),"disconnected");
  return cVar1;
}

