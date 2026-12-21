// ============================================================================
// Function : userCredentials
// Address  : 0x1000088b2
// Signature: ID userCredentials(ID param_1, SEL param_2)
// Callees  : _objc_getProperty@0x100017348
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID LoginWindowController::userCredentials(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,_userCredentials,1);
  return IVar1;
}

