// ============================================================================
// Function : code
// Address  : 0x1000151b0
// Signature: ID code(ID param_1, SEL param_2)
// Callees  : _objc_getProperty@0x100017348
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxLanguage::code(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,_code,1);
  return IVar1;
}

