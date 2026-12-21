// ============================================================================
// Function : .cxx_destruct
// Address  : 0x100003f83
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(_userID + param_1,0);
  _objc_storeStrong(_delegate + param_1,0);
  _objc_storeStrong(remoteUserID + param_1,0);
  _objc_storeStrong(rsFunctions + param_1,0);
  _objc_storeStrong(timer + param_1,0);
  _objc_storeStrong(userName + param_1,0);
  _objc_storeStrong(syncSWSetupUrl + param_1,0);
  _objc_storeStrong(param_1 + fullIdentity,0);
  return;
}

