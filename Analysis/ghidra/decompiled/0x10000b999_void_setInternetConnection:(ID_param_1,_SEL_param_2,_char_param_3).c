// ============================================================================
// Function : setInternetConnection:
// Address  : 0x10000b999
// Signature: void setInternetConnection:(ID param_1, SEL param_2, char param_3)
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void AppDelegate::setInternetConnection_(ID param_1,SEL param_2,char param_3)

{
  *(char *)(param_1 + _internetConnection) = param_3;
  return;
}

