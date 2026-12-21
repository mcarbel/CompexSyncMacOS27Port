// ============================================================================
// Function : FUN_10000844e
// Address  : 0x10000844e
// Signature: undefined FUN_10000844e()
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

void FUN_10000844e(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x20),"name");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  lVar3 = (*(code *)puVar1)(uVar2,"compare:",&cf_CpxInvalidCredentialsException);
  _objc_release(uVar2);
  if (lVar3 != 0) {
    (*(code *)puVar1)(&objc::class_t::AppDelegate,"displayFatalError:",
                      *(undefined8 *)(param_1 + 0x20));
    (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x28),"setLoading:",0);
    return;
  }
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x28),"shakeWindow");
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x28),"setLoading:",0);
  uVar2 = (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x28),"passwordTextField");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"selectText:",*(undefined8 *)(param_1 + 0x28));
  _objc_release(uVar2);
  return;
}

