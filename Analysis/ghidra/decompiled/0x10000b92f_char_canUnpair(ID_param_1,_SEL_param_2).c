// ============================================================================
// Function : canUnpair
// Address  : 0x10000b92f
// Signature: char canUnpair(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char AppDelegate::canUnpair(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _canUnpair);
}

