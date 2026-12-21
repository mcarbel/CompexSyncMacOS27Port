// ============================================================================
// Function : isPaired
// Address  : 0x10000266c
// Signature: char isPaired(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxSyncDevice::isPaired(ID param_1,SEL param_2)

{
  char cVar1;
  bool bVar2;
  
  if (*(char *)(param_1 + pairedInDatabase) == '\0') {
    bVar2 = false;
  }
  else {
    cVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"pairedInRemote");
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

