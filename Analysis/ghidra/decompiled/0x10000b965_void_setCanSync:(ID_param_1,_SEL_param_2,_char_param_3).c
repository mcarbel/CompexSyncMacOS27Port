// ============================================================================
// Function : setCanSync:
// Address  : 0x10000b965
// Signature: void setCanSync:(ID param_1, SEL param_2, char param_3)
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void AppDelegate::setCanSync_(ID param_1,SEL param_2,char param_3)

{
  *(char *)(param_1 + _canSync) = param_3;
  return;
}

