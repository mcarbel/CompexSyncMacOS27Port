// ============================================================================
// Function : .cxx_destruct
// Address  : 0x100004e0f
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxRSDriver::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(lastFrameLock + param_1,0);
  _objc_storeStrong(lock + param_1,0);
  _objc_storeStrong(condition + param_1,0);
  _objc_storeStrong(param_1 + lastReceivedFrame,0);
  return;
}

