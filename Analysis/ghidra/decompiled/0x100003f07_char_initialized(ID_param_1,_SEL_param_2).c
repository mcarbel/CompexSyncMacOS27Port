// ============================================================================
// Function : initialized
// Address  : 0x100003f07
// Signature: char initialized(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxSyncDevice::initialized(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _initialized);
}

