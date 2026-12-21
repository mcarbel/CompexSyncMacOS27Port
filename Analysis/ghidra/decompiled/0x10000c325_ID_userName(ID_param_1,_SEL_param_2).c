// ============================================================================
// Function : userName
// Address  : 0x10000c325
// Signature: ID userName(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID UserCredentials::userName(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + _userName);
}

