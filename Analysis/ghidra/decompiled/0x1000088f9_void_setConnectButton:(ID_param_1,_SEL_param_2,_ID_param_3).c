// ============================================================================
// Function : setConnectButton:
// Address  : 0x1000088f9
// Signature: void setConnectButton:(ID param_1, SEL param_2, ID param_3)
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void LoginWindowController::setConnectButton_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + _connectButton) = param_3;
  return;
}

