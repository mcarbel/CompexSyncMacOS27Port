// ============================================================================
// Function : getByteValueAtIndex:
// Address  : 0x100013956
// Signature: char getByteValueAtIndex:(ID param_1, SEL param_2, long long param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

char CpxFrame::getByteValueAtIndex_(ID param_1,SEL param_2,long_long param_3)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + frame),"mutableBytes");
  return *(char *)(lVar1 + param_3);
}

