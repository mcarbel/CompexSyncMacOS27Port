// ============================================================================
// Function : connectButton
// Address  : 0x1000088e8
// Signature: ID connectButton(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID LoginWindowController::connectButton(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + _connectButton);
}

