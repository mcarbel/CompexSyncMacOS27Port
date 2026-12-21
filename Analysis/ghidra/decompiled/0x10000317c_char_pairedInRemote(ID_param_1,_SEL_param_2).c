// ============================================================================
// Function : pairedInRemote
// Address  : 0x10000317c
// Signature: char pairedInRemote(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxSyncDevice::pairedInRemote(ID param_1,SEL param_2)

{
  char cVar1;
  
  cVar1 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + remoteUserID),"isEmpty");
  return cVar1 == '\0';
}

