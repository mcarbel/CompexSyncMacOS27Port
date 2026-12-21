// ============================================================================
// Function : showAbout:
// Address  : 0x10000a52e
// Signature: void showAbout:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::showAbout_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSRunningApplication,"currentApplication");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar3,"activateWithOptions:",3);
  _objc_release(uVar3);
  uVar3 = (*(code *)puVar1)(&objc::class_t::AboutWindowController,"alloc");
  uVar4 = (*(code *)puVar1)(uVar3,"init");
  lVar2 = _aboutWindow;
  uVar3 = *(undefined8 *)(param_1 + _aboutWindow);
  *(undefined8 *)(param_1 + _aboutWindow) = uVar4;
  _objc_release(uVar3);
  uVar3 = *(undefined8 *)(param_1 + lVar2);
  uVar4 = (*(code *)puVar1)(param_1,"currentDevice");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar1)(uVar3,"setCurrentDevice:",uVar4);
  _objc_release(uVar4);
  uVar3 = (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar2),"window");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar3,"makeKeyAndOrderFront:",*(undefined8 *)(param_1 + lVar2));
  _objc_release(uVar3);
  return;
}

