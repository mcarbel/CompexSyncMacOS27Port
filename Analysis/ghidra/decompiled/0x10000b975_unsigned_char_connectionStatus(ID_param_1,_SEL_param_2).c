// ============================================================================
// Function : connectionStatus
// Address  : 0x10000b975
// Signature: unsigned char connectionStatus(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_char AppDelegate::connectionStatus(ID param_1,SEL param_2)

{
  return *(unsigned_char *)(param_1 + _connectionStatus);
}

