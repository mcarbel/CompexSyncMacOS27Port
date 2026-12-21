// ============================================================================
// Function : .cxx_destruct
// Address  : 0x100008971
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void LoginWindowController::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + _userCredentials,0);
  return;
}

