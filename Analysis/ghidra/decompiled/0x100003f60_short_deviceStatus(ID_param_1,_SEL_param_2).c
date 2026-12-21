// ============================================================================
// Function : deviceStatus
// Address  : 0x100003f60
// Signature: short deviceStatus(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

short CpxSyncDevice::deviceStatus(ID param_1,SEL param_2)

{
  return *(short *)(param_1 + _deviceStatus);
}

