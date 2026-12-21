// ============================================================================
// Function : FUN_10000899d
// Address  : 0x10000899d
// Signature: undefined FUN_10000899d()
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

void FUN_10000899d(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)PTR__NSApp_100026038;
  uVar2 = _objc_retain();
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"delegate");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar3,"uncaughtExceptionHandler:",uVar2);
  _objc_release(uVar2);
  _objc_release(uVar3);
  return;
}

