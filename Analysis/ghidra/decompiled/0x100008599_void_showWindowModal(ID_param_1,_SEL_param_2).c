// ============================================================================
// Function : showWindowModal
// Address  : 0x100008599
// Signature: void showWindowModal(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void LoginWindowController::showWindowModal(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar2 = _userCredentials;
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)
            (*(undefined8 *)(param_1 + _userCredentials),"setUserName:",0);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar2),"setPassword:",0);
  uVar3 = (*(code *)puVar1)(param_1,"usernameTextField");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar3,"selectText:",param_1);
  _objc_release(uVar3);
  uVar3 = *(undefined8 *)PTR__NSApp_100026038;
  uVar4 = (*(code *)puVar1)(param_1,"window");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar3 = (*(code *)puVar1)(uVar3,"beginModalSessionForWindow:",uVar4);
  *(undefined8 *)(param_1 + modalSession) = uVar3;
  _objc_release(uVar4);
  return;
}

