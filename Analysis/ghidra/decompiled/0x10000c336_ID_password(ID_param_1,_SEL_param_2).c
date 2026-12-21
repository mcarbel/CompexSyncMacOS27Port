// ============================================================================
// Function : password
// Address  : 0x10000c336
// Signature: ID password(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID UserCredentials::password(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + _password);
}

