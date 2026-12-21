// ============================================================================
// Function : usernameTextField
// Address  : 0x10000892c
// Signature: ID usernameTextField(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID LoginWindowController::usernameTextField(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + _usernameTextField);
}

