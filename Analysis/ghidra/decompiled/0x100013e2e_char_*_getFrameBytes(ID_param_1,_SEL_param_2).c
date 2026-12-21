// ============================================================================
// Function : getFrameBytes
// Address  : 0x100013e2e
// Signature: char * getFrameBytes(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char * CpxFrame::getFrameBytes(ID param_1,SEL param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__objc_msgSend_100026130)
                             (*(undefined8 *)(param_1 + frame),"mutableBytes");
  return pcVar1;
}

