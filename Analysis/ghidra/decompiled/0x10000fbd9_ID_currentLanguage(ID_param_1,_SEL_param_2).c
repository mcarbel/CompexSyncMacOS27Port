// ============================================================================
// Function : currentLanguage
// Address  : 0x10000fbd9
// Signature: ID currentLanguage(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID SettingsWindowController::currentLanguage(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + _currentLanguage);
}

