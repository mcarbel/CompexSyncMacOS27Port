// ============================================================================
// Function : canLogin
// Address  : 0x10000c347
// Signature: char canLogin(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char UserCredentials::canLogin(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _canLogin);
}

