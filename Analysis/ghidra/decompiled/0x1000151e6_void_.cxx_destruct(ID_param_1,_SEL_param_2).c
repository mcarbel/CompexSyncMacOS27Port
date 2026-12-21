// ============================================================================
// Function : .cxx_destruct
// Address  : 0x1000151e6
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxLanguage::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(_code + param_1,0);
  _objc_storeStrong(param_1 + _name,0);
  return;
}

