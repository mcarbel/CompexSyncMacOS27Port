// ============================================================================
// Function : currentDevice
// Address  : 0x10000418b
// Signature: ID currentDevice(ID param_1, SEL param_2)
// Callees  : _objc_getProperty@0x100017348
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID AboutWindowController::currentDevice(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,_currentDevice,1);
  return IVar1;
}

