// ============================================================================
// Function : nullObject
// Address  : 0x1000077d6
// Signature: ID nullObject(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CJSONDeserializer::nullObject(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + _nullObject);
}

