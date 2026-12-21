// ============================================================================
// Function : options
// Address  : 0x100011764
// Signature: unsigned long long options(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_long_long CJSONSerializer::options(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + options);
}

