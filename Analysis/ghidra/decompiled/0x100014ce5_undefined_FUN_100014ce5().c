// ============================================================================
// Function : FUN_100014ce5
// Address  : 0x100014ce5
// Signature: undefined FUN_100014ce5()
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_autoreleaseReturnValue@0x10001730c, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

void FUN_100014ce5(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CJSONDeserializer,"deserializer");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)puVar1)(uVar3,"deserialize:error:",uVar2,param_4);
  _objc_release(uVar2);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar4);
  _objc_release(uVar3);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}

