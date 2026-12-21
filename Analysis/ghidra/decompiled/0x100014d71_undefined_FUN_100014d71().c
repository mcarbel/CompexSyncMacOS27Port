// ============================================================================
// Function : FUN_100014d71
// Address  : 0x100014d71
// Signature: undefined FUN_100014d71()
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

void FUN_100014d71(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_3,"dataUsingEncoding:",4);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(param_1,"dictionaryWithJSONData:error:",uVar2,param_4);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}

