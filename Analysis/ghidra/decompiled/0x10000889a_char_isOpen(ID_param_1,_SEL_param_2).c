// ============================================================================
// Function : isOpen
// Address  : 0x10000889a
// Signature: char isOpen(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char LoginWindowController::isOpen(ID param_1,SEL param_2)

{
  return *(long *)(param_1 + modalSession) != 0;
}

