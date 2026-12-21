// ============================================================================
// Function : FUN_100014f99
// Address  : 0x100014f99
// Signature: undefined FUN_100014f99()
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

void FUN_100014f99(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"objectForInfoDictionaryKey:",
                     *(undefined8 *)PTR__kCFBundleVersionKey_1000260b8);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSScanner,"scannerWithString:",uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar3,"scanInt:",param_3);
  (*(code *)puVar1)(uVar3,"scanString:intoString:",&cf__,0);
  (*(code *)puVar1)(uVar3,"scanInt:",param_4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}

