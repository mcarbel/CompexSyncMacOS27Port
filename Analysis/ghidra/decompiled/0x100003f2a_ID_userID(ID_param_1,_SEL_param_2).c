// ============================================================================
// Function : userID
// Address  : 0x100003f2a
// Signature: ID userID(ID param_1, SEL param_2)
// Callees  : _objc_getProperty@0x100017348
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxSyncDevice::userID(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,_userID,1);
  return IVar1;
}

