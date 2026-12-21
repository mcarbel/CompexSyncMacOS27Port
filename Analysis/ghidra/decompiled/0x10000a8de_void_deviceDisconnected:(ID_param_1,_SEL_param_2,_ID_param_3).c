// ============================================================================
// Function : deviceDisconnected:
// Address  : 0x10000a8de
// Signature: void deviceDisconnected:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::deviceDisconnected_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  char cVar5;
  
  lVar1 = _objc_retain(param_3);
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"currentDevice");
  lVar3 = _objc_retainAutoreleasedReturnValue(uVar2);
  _objc_release(lVar3);
  puVar4 = PTR__objc_msgSend_100026130;
  if (lVar3 == lVar1) {
    (*(code *)PTR__objc_msgSend_100026130)(lVar1,"setDelegate:",0);
    (*(code *)puVar4)(param_1,"setCurrentDevice:",0);
    (*(code *)puVar4)(param_1,"updateConnectionStatus");
    lVar3 = loginwindow;
    if (*(long *)(param_1 + loginwindow) != 0) {
      cVar5 = (*(code *)PTR__objc_msgSend_100026130)(*(long *)(param_1 + loginwindow),"isOpen");
      if (cVar5 != '\0') {
        (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lVar3),"closeWindow");
      }
    }
  }
  _objc_release(lVar1);
  return;
}

