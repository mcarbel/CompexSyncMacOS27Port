// ============================================================================
// Function : .cxx_destruct
// Address  : 0x10000fc67
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void SettingsWindowController::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(_generalToolbarItem + param_1,0);
  _objc_storeStrong(_toolbar + param_1,0);
  _objc_storeStrong(_currentLanguage + param_1,0);
  _objc_storeStrong(param_1 + _availableLanguages,0);
  return;
}

