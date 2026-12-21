// ============================================================================
// Function : getFrameData
// Address  : 0x100013e19
// Signature: ID getFrameData(ID param_1, SEL param_2)
// Callees  : _objc_retainAutoreleaseReturnValue@0x10001738a
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxFrame::getFrameData(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_retainAutoreleaseReturnValue(*(undefined8 *)(param_1 + frame));
  return IVar1;
}

