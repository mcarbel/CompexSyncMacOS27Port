// ============================================================================
// Function : setCanPair:
// Address  : 0x10000b91f
// Signature: void setCanPair:(ID param_1, SEL param_2, char param_3)
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void AppDelegate::setCanPair_(ID param_1,SEL param_2,char param_3)

{
  *(char *)(param_1 + _canPair) = param_3;
  return;
}

