// ============================================================================
// Function : getDataLength
// Address  : 0x1000138f4
// Signature: unsigned int getDataLength(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_int CpxLiveRecord::getDataLength(ID param_1,SEL param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + frame),"getArguments");
  return (int)*(char *)(lVar1 + 2);
}

