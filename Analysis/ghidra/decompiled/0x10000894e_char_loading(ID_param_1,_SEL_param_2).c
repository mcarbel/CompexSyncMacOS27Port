// ============================================================================
// Function : loading
// Address  : 0x10000894e
// Signature: char loading(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char LoginWindowController::loading(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _loading);
}

