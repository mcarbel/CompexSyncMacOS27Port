// ============================================================================
// Function : setCanLogin:
// Address  : 0x10000c35a
// Signature: void setCanLogin:(ID param_1, SEL param_2, char param_3)
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void UserCredentials::setCanLogin_(ID param_1,SEL param_2,char param_3)

{
  *(char *)(param_1 + _canLogin) = param_3;
  return;
}

