// ============================================================================
// Function : disconnected
// Address  : 0x100004dfe
// Signature: char disconnected(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxRSDriver::disconnected(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _disconnected);
}

