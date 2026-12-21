// ============================================================================
// Function : setLaunchAtLogin:
// Address  : 0x10000f94a
// Signature: void setLaunchAtLogin:(ID param_1, SEL param_2, char param_3)
// Callees  : _SMLoginItemSetEnabled@0x100017234
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void SettingsWindowController::setLaunchAtLogin_(ID param_1,SEL param_2,char param_3)

{
  long lVar1;
  
  lVar1 = _launchAtLogin;
  if (*(char *)(param_1 + _launchAtLogin) != param_3) {
    _SMLoginItemSetEnabled(&cf_ch_netswipe_CompexSyncHelper,param_3);
    *(char *)(param_1 + lVar1) = param_3;
  }
  return;
}

