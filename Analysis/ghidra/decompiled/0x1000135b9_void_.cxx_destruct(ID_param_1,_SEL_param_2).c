// ============================================================================
// Function : .cxx_destruct
// Address  : 0x1000135b9
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxRSFunctions::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + unit,0);
  return;
}

