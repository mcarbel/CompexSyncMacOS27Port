// ============================================================================
// Function : internetConnection
// Address  : 0x10000b986
// Signature: char internetConnection(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char AppDelegate::internetConnection(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _internetConnection);
}

