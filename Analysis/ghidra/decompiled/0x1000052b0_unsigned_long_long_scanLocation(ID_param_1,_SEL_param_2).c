// ============================================================================
// Function : scanLocation
// Address  : 0x1000052b0
// Signature: unsigned long long scanLocation(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_long_long CJSONDeserializer::scanLocation(ID param_1,SEL param_2)

{
  return *(long *)(param_1 + _current) - *(long *)(param_1 + _start);
}

