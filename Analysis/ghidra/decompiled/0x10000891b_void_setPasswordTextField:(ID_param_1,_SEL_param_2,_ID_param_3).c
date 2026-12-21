// ============================================================================
// Function : setPasswordTextField:
// Address  : 0x10000891b
// Signature: void setPasswordTextField:(ID param_1, SEL param_2, ID param_3)
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void LoginWindowController::setPasswordTextField_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + _passwordTextField) = param_3;
  return;
}

