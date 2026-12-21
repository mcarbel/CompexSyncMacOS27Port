// ============================================================================
// Function : setInitialized:
// Address  : 0x100003f1a
// Signature: void setInitialized:(ID param_1, SEL param_2, char param_3)
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void CpxSyncDevice::setInitialized_(ID param_1,SEL param_2,char param_3)

{
  *(char *)(param_1 + _initialized) = param_3;
  return;
}

