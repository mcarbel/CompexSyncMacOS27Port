// ============================================================================
// Function : .cxx_destruct
// Address  : 0x10000211b
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void SyncData::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(remoteLib + param_1,0);
  _objc_storeStrong(deviceLib + param_1,0);
  _objc_storeStrong(moduleLib + param_1,0);
  _objc_storeStrong(param_1 + firmware,0);
  return;
}

