// ============================================================================
// Function : deviceMustBeUpdated
// Address  : 0x100003df3
// Signature: char deviceMustBeUpdated(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxSyncDevice::deviceMustBeUpdated(ID param_1,SEL param_2)

{
  bool bVar1;
  
  bVar1 = true;
  if (((*(char *)(param_1 + firmwareUpdate) == '\0') &&
      (*(char *)(param_1 + moduleLibUpdate) == '\0')) &&
     (*(char *)(param_1 + deviceLibUpdate) == '\0')) {
    bVar1 = *(char *)(param_1 + remoteLibUpdate) != '\0';
  }
  return bVar1;
}

