// ============================================================================
// Function : quitApplication:
// Address  : 0x10000a4bc
// Signature: void quitApplication:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::quitApplication_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSStatusBar,"systemStatusBar");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"removeStatusItem:",*(undefined8 *)(param_1 + statusItem));
  _objc_release(uVar2);
  (*(code *)puVar1)(*(undefined8 *)PTR__NSApp_100026038,"terminate:",0);
  return;
}

