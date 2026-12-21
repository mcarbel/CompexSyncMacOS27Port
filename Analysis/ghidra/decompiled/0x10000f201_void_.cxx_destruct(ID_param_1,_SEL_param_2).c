// ============================================================================
// Function : .cxx_destruct
// Address  : 0x10000f201
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void ServiceSyncClient::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + url,0);
  return;
}

