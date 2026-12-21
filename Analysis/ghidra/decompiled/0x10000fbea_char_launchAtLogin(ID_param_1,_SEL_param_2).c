// ============================================================================
// Function : launchAtLogin
// Address  : 0x10000fbea
// Signature: char launchAtLogin(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char SettingsWindowController::launchAtLogin(ID param_1,SEL param_2)

{
  return *(char *)(param_1 + _launchAtLogin);
}

