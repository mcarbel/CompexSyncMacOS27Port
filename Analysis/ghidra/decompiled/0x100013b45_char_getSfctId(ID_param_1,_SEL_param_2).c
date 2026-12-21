// ============================================================================
// Function : getSfctId
// Address  : 0x100013b45
// Signature: char getSfctId(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxFrame::getSfctId(ID param_1,SEL param_2)

{
  char cVar1;
  
  cVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"getByteValueAtIndex:",2);
  return cVar1;
}

