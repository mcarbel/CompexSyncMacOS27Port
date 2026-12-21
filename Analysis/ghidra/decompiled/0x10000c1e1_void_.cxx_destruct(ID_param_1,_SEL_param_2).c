// ============================================================================
// Function : .cxx_destruct
// Address  : 0x10000c1e1
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxMainRecords::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(deviceSerialNumber + param_1,0);
  _objc_storeStrong(param_1 + boardSerialNumber,0);
  return;
}

