// ============================================================================
// Function : setNullObject:
// Address  : 0x1000077e7
// Signature: void setNullObject:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CJSONDeserializer::setNullObject_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + _nullObject,param_3);
  return;
}

