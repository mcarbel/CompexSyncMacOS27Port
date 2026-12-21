// ============================================================================
// Function : .cxx_destruct
// Address  : 0x10000b9a9
// Signature: void .cxx_destruct(ID param_1, SEL param_2)
// Callees  : _objc_storeStrong@0x10001739c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void AppDelegate::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(_currentDevice + param_1,0);
  _objc_storeStrong(_settingsWindow + param_1,0);
  _objc_storeStrong(_aboutWindow + param_1,0);
  _objc_storeStrong(loginwindow + param_1,0);
  _objc_storeStrong(tempFilePath + param_1,0);
  _objc_storeStrong(syncDeviceSerialNumber + param_1,0);
  _objc_storeStrong(devices + param_1,0);
  _objc_storeStrong(statusItem + param_1,0);
  _objc_storeStrong(param_1 + statusMenu,0);
  return;
}

