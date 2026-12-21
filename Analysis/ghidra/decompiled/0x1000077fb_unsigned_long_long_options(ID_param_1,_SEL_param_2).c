// ============================================================================
// Function : options
// Address  : 0x1000077fb
// Signature: unsigned long long options(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_long_long CJSONDeserializer::options(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + _options);
}

