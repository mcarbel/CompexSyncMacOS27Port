// ============================================================================
// Function : setLoading:
// Address  : 0x100008961
// Signature: void setLoading:(ID param_1, SEL param_2, char param_3)
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void LoginWindowController::setLoading_(ID param_1,SEL param_2,char param_3)

{
  *(char *)(param_1 + _loading) = param_3;
  return;
}

