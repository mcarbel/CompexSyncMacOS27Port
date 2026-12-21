// ============================================================================
// Function : closeWindow
// Address  : 0x100007939
// Signature: void closeWindow(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void LoginWindowController::closeWindow(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar2 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"window");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar2)(uVar4,"close");
  _objc_release(uVar4);
  lVar3 = modalSession;
  puVar1 = PTR__NSApp_100026038;
  (*(code *)puVar2)(*(undefined8 *)PTR__NSApp_100026038,"endModalSession:",
                    *(undefined8 *)(param_1 + modalSession));
  *(undefined8 *)(param_1 + lVar3) = 0;
  uVar4 = (*(code *)puVar2)(*(undefined8 *)puVar1,"delegate");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar2)(uVar4,"updateConnectionStatus");
  _objc_release(uVar4);
  return;
}

