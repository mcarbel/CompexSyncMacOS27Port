// ============================================================================
// Function : setOptions:
// Address  : 0x10000780c
// Signature: void setOptions:(ID param_1, SEL param_2, unsigned long long param_3)
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CJSONDeserializer::setOptions_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + _options) = param_3;
  return;
}

