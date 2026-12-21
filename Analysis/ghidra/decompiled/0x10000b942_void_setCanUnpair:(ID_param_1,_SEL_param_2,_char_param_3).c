// ============================================================================
// Function : setCanUnpair:
// Address  : 0x10000b942
// Signature: void setCanUnpair:(ID param_1, SEL param_2, char param_3)
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void AppDelegate::setCanUnpair_(ID param_1,SEL param_2,char param_3)

{
  *(char *)(param_1 + _canUnpair) = param_3;
  return;
}

