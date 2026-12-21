// ============================================================================
// Function : .cxx_destruct
// Address  : 0x100013943
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxLiveRecord::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + frame,0);
  return;
}

