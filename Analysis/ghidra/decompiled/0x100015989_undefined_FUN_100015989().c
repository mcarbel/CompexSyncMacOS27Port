// ============================================================================
// Function : FUN_100015989
// Address  : 0x100015989
// Signature: undefined FUN_100015989()
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

void FUN_100015989(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"count");
  if (lVar1 == param_4) {
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"addObject:",param_3);
    return;
  }
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"replaceObjectAtIndex:withObject:",param_4,param_3)
  ;
  return;
}

