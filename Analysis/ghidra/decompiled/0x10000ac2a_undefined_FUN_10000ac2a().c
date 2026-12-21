// ============================================================================
// Function : FUN_10000ac2a
// Address  : 0x10000ac2a
// Signature: undefined FUN_10000ac2a()
// Callees  : _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378
// ============================================================================

void FUN_10000ac2a(long param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + 0x20),"getIconNameByDeviceConnectionStatus:",
                     *(undefined1 *)(param_1 + 0x28));
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar3 = (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x20),"getTooltipByDeviceConnectionStauts:",
                            *(undefined1 *)(param_1 + 0x28));
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x20) + AppDelegate::statusItem);
  uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSImage,"alloc");
  uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
  uVar8 = (*(code *)puVar1)(uVar7,"pathForResource:ofType:",uVar4,&cf_png);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
  uVar6 = (*(code *)puVar1)(uVar6,"initWithContentsOfFile:",uVar8);
  (*(code *)puVar1)(uVar3,"setImage:",uVar6);
  _objc_release(uVar6);
  _objc_release(uVar8);
  _objc_release(uVar7);
  (*(code *)puVar1)(*(undefined8 *)(*(long *)(param_1 + 0x20) + AppDelegate::statusItem),
                    "setToolTip:",uVar5);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x28) == '\x04') {
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"internetConnection");
    bVar9 = cVar2 != '\0';
  }
  else {
    bVar9 = false;
  }
  (*(code *)PTR__objc_msgSend_100026130)(uVar3,"setCanPair:",bVar9);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x28) == '\x05') {
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"internetConnection");
    bVar9 = cVar2 != '\0';
  }
  else {
    bVar9 = false;
  }
  (*(code *)PTR__objc_msgSend_100026130)(uVar3,"setCanUnpair:",bVar9);
  puVar1 = PTR__objc_msgSend_100026130;
  bVar9 = false;
  if (*(char *)(param_1 + 0x28) == '\x05') {
LAB_10000ae0f:
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)
                      (*(undefined8 *)(param_1 + 0x20),"internetConnection");
    bVar10 = cVar2 != '\0';
    if (!bVar9) goto LAB_10000ae36;
  }
  else {
    bVar10 = false;
    if (*(char *)(param_1 + 0x28) != '\x04') goto LAB_10000ae36;
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x20),"currentDevice");
    uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
    cVar2 = (*(code *)puVar1)(uVar3,"deviceMustBeUpdated");
    if (cVar2 != '\0') {
      bVar9 = true;
      goto LAB_10000ae0f;
    }
    bVar10 = false;
  }
  _objc_release(uVar3);
LAB_10000ae36:
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x20),"setCanSync:",bVar10);
  if (*(char *)(param_1 + 0x28) == '\x02') {
    (*(code *)PTR__objc_msgSend_100026130)
              (*(undefined8 *)(param_1 + 0x20),"notifyNotCompatibleDevice");
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  return;
}

