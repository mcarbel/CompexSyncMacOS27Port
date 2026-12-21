// ============================================================================
// Function : delegate
// Address  : 0x100003ed1
// Signature: ID delegate(ID param_1, SEL param_2)
// Callees  : _objc_getProperty@0x100017348
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxSyncDevice::delegate(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,_delegate,1);
  return IVar1;
}

