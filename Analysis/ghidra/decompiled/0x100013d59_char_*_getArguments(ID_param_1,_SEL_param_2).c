// ============================================================================
// Function : getArguments
// Address  : 0x100013d59
// Signature: char * getArguments(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char * CpxFrame::getArguments(ID param_1,SEL param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"getFrameBytes");
  return (char *)(lVar1 + 3);
}

