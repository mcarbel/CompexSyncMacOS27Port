// ============================================================================
// Function : delegates
// Address  : 0x100010907
// Signature: ID delegates(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxSyncDevices::delegates(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + delegates);
}

