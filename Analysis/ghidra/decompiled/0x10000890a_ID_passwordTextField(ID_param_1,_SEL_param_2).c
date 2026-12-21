// ============================================================================
// Function : passwordTextField
// Address  : 0x10000890a
// Signature: ID passwordTextField(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID LoginWindowController::passwordTextField(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + _passwordTextField);
}

