// ============================================================================
// Function : getLength
// Address  : 0x100013bcf
// Signature: unsigned long long getLength(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_long_long CpxFrame::getLength(ID param_1,SEL param_2)

{
  unsigned_long_long uVar1;
  
  uVar1 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + frame),"length");
  return uVar1;
}

