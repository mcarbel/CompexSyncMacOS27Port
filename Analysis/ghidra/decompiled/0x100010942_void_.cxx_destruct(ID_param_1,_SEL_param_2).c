// ============================================================================
// Function : .cxx_destruct
// Address  : 0x100010942
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevices::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(delegates + param_1,0);
  _objc_storeStrong(devicesLock + param_1,0);
  _objc_storeStrong(param_1 + devices,0);
  return;
}

