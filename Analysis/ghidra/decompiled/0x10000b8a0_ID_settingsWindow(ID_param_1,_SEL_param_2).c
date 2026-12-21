// ============================================================================
// Function : settingsWindow
// Address  : 0x10000b8a0
// Signature: ID settingsWindow(ID param_1, SEL param_2)
// Callees  : _objc_getProperty@0x100017348
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID AppDelegate::settingsWindow(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,_settingsWindow,1);
  return IVar1;
}

