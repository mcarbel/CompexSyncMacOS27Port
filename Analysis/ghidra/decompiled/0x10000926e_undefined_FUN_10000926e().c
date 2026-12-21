// ============================================================================
// Function : FUN_10000926e
// Address  : 0x10000926e
// Signature: undefined FUN_10000926e()
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

void FUN_10000926e(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSApplication,"sharedApplication");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"activateIgnoringOtherApps:",1);
  _objc_release(uVar2);
  lVar4 = *(long *)(param_1 + 0x20);
  if (*(long *)(lVar4 + AppDelegate::loginwindow) == 0) {
    uVar2 = (*(code *)puVar1)(&objc::class_t::LoginWindowController,"alloc");
    uVar3 = (*(code *)puVar1)(uVar2,"init");
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + AppDelegate::loginwindow);
    *(undefined8 *)(*(long *)(param_1 + 0x20) + AppDelegate::loginwindow) = uVar3;
    _objc_release(uVar2);
    lVar4 = *(long *)(param_1 + 0x20);
  }
  (*(code *)puVar1)(*(undefined8 *)(lVar4 + AppDelegate::loginwindow),"showWindowModal");
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x20),"updateConnectionStatus");
  return;
}

