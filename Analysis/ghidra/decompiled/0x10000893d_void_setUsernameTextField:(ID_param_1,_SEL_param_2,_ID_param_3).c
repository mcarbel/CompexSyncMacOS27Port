// ============================================================================
// Function : setUsernameTextField:
// Address  : 0x10000893d
// Signature: void setUsernameTextField:(ID param_1, SEL param_2, ID param_3)
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void LoginWindowController::setUsernameTextField_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + _usernameTextField) = param_3;
  return;
}

