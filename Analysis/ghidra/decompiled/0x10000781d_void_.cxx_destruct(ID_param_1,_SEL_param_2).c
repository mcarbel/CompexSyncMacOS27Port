// ============================================================================
// Function : .cxx_destruct
// Address  : 0x10000781d
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CJSONDeserializer::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(_nullObject + param_1,0);
  _objc_storeStrong(_scratchData + param_1,0);
  _objc_storeStrong(param_1 + _data,0);
  return;
}

