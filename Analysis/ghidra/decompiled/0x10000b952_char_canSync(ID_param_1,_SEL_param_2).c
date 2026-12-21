// ============================================================================
// Function : canSync
// Address  : 0x10000b952
// Signature: char canSync(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char AppDelegate::canSync(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _canSync);
}

