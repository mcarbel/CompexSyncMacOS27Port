// ============================================================================
// Function : FUN_1000093ff
// Address  : 0x1000093ff
// Signature: undefined FUN_1000093ff()
// Callees  : _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _dispatch_get_global_queue@0x10001740e, _objc_release@0x100017378, _dispatch_async@0x100017408, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

void FUN_1000093ff(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  dispatch_queue_t pdVar12;
  undefined *local_60;
  undefined4 local_58;
  undefined4 local_54;
  code *local_50;
  undefined *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  puVar1 = PTR__objc_msgSend_100026130;
  if (*(char *)(param_1 + 0x30) == '\0') {
    uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
    uVar3 = (*(code *)puVar1)(uVar2,"localizedStringForKey:value:table:",
                              &cf_UNPAIR_CONFIRMATION_TITLE,&cf___,&cf_Dialogs);
    uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar5 = (*(code *)puVar1)(uVar4,"localizedStringForKey:value:table:",&cf_BTN_UNPAIR,&cf___,
                              &cf_Dialogs);
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
    uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = (*(code *)puVar1)(uVar6,"localizedStringForKey:value:table:",&cf_BTN_CANCEL,&cf___,
                              &cf_Dialogs);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar8 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
    uVar9 = (*(code *)puVar1)(uVar8,"localizedStringForKey:value:table:",
                              &cf_UNPAIR_CONFIRMATION_INFORMATIVE_TEXT,&cf___,&cf_Dialogs);
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
    uVar10 = (*(code *)puVar1)(&_OBJC_CLASS___NSAlert,
                               "alertWithMessageText:defaultButton:alternateButton:otherButton:informativeTextWithFormat:"
                               ,uVar3,uVar5,uVar7,0,uVar9);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar8);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
    _objc_release(uVar2);
    (*(code *)puVar1)(uVar10,"setAlertStyle:",2);
    uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSApplication,"sharedApplication");
    uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
    (*(code *)puVar1)(uVar2,"activateIgnoringOtherApps:",1);
    _objc_release(uVar2);
    lVar11 = (*(code *)puVar1)(uVar10);
    _objc_release();
    if (lVar11 != 1) {
      return;
    }
  }
  pdVar12 = _dispatch_get_global_queue(0,0);
  local_60 = PTR___NSConcreteStackBlock_100026070;
  local_58 = 0xc2000000;
  local_54 = 0;
  local_50 = FUN_1000096be;
  local_48 = &DAT_100026660;
  local_40 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  local_38 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  _dispatch_async(pdVar12,&local_60);
  _objc_release(local_38);
  _objc_release(local_40);
  return;
}

