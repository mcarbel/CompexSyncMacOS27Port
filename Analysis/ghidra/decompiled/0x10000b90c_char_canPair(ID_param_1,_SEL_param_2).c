// ============================================================================
// Function : canPair
// Address  : 0x10000b90c
// Signature: char canPair(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char AppDelegate::canPair(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _canPair);
}

