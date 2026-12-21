// ============================================================================
// Function : setByteValue:atIndex:
// Address  : 0x100013982
// Signature: void setByteValue:atIndex:(ID param_1, SEL param_2, char param_3, unsigned long long param_4)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x1c bytes */

void CpxFrame::setByteValue_atIndex_(ID param_1,SEL param_2,char param_3,unsigned_long_long param_4)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + frame),"mutableBytes");
  *(char *)(lVar1 + param_4) = param_3;
  return;
}

