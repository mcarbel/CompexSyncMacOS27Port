// ============================================================================
// Function : FUN_100007a95
// Address  : 0x100007a95
// Signature: undefined FUN_100007a95()
// Callees  : _objc_retain@0x10001737e, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _dispatch_sync@0x100017414
// ============================================================================

void FUN_100007a95(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined *local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  code *local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  code *local_a8;
  undefined *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  code *local_78;
  undefined *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined *local_40;
  undefined8 local_38;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)PTR__NSApp_100026038,"delegate");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(uVar2,"currentDevice");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  local_58 = PTR___NSConcreteStackBlock_100026070;
  local_50 = 0xc2000000;
  local_4c = 0;
  local_48 = FUN_100008282;
  local_40 = &DAT_100026510;
  local_38 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _dispatch_sync(PTR___dispatch_main_q_100026090,&local_58);
  uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x20),"userCredentials");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"userName");
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar6 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x20),"userCredentials");
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  uVar7 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"password");
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
  uVar8 = (*(code *)PTR__objc_msgSend_100026130)
                    (uVar3,"pair:password:overrideCurrentPairedRemote:",uVar5,uVar7,
                     (int)*(char *)(param_1 + 0x28));
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (uVar8 == 7) {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar4,"localizedStringForKey:value:table:",
                       &cf_OVERRIDE_CURRENT_PAIRED_REMOTE_CONFIRMATION_TITLE,&cf___,&cf_Dialogs);
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
    uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar6,"localizedStringForKey:value:table:",&cf_BTN_REPLACE,&cf___,&cf_Dialogs
                      );
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar9 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
    uVar10 = (*(code *)PTR__objc_msgSend_100026130)
                       (uVar9,"localizedStringForKey:value:table:",&cf_BTN_CANCEL,&cf___,&cf_Dialogs
                       );
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    uVar11 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar11 = _objc_retainAutoreleasedReturnValue(uVar11);
    uVar12 = (*(code *)PTR__objc_msgSend_100026130)
                       (uVar11,"localizedStringForKey:value:table:",
                        &cf_OVERRIDE_CURRENT_PAIRED_REMOTE_CONFIRMATION_INFORMATIVE_TEXT,&cf___,
                        &cf_Dialogs);
    uVar12 = _objc_retainAutoreleasedReturnValue(uVar12);
    uVar13 = (*(code *)PTR__objc_msgSend_100026130)
                       (&_OBJC_CLASS___NSAlert,
                        "alertWithMessageText:defaultButton:alternateButton:otherButton:informativeTextWithFormat:"
                        ,uVar5,uVar7,uVar10,0,uVar12);
    uVar13 = _objc_retainAutoreleasedReturnValue(uVar13);
    _objc_release(uVar12);
    _objc_release(uVar11);
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    local_88 = PTR___NSConcreteStackBlock_100026070;
    local_80 = 0xc2000000;
    local_7c = 0;
    local_78 = FUN_1000082b9;
    local_70 = &DAT_100026540;
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    local_68 = uVar13;
    uVar5 = _objc_retain(uVar13);
    local_60 = _objc_retain(uVar4);
    _dispatch_sync(PTR___dispatch_main_q_100026090,&local_88);
    _objc_release(local_60);
    uVar4 = local_68;
  }
  else {
    if ((uVar8 & 0xfffffffffffffffe) != 8) {
      local_e0 = PTR___NSConcreteStackBlock_100026070;
      local_d8 = 0xc2000000;
      local_d4 = 0;
      local_d0 = FUN_1000083fd;
      local_c8 = &DAT_1000265a0;
      local_c0 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
      _dispatch_sync(PTR___dispatch_main_q_100026090,&local_e0);
      (*(code *)PTR__objc_msgSend_100026130)(uVar2,"sync");
      (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::AppDelegate,"notifyPairingSuccess");
      _objc_release(local_c0);
      goto LAB_100008113;
    }
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar4,"localizedStringForKey:value:table:",
                       &cf_BAD_VIRTUAL_REMOTE_INFORMATION_TITLE,&cf___,&cf_Dialogs);
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
    uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar6,"localizedStringForKey:value:table:",&cf_BTN_OK,&cf___,&cf_Dialogs);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar9 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
    uVar10 = (*(code *)PTR__objc_msgSend_100026130)
                       (uVar9,"localizedStringForKey:value:table:",
                        &cf_BAD_VIRTUAL_REMOTE_INFORMATION_INFORMATIVE_TEXT,&cf___,&cf_Dialogs);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    uVar11 = (*(code *)PTR__objc_msgSend_100026130)
                       (&_OBJC_CLASS___NSAlert,
                        "alertWithMessageText:defaultButton:alternateButton:otherButton:informativeTextWithFormat:"
                        ,uVar5,uVar7,0,0,uVar10);
    uVar11 = _objc_retainAutoreleasedReturnValue(uVar11);
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    local_b8 = PTR___NSConcreteStackBlock_100026070;
    local_b0 = 0xc2000000;
    local_ac = 0;
    local_a8 = FUN_10000835b;
    local_a0 = &DAT_100026570;
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    local_98 = uVar11;
    uVar5 = _objc_retain(uVar11);
    local_90 = _objc_retain(uVar4);
    _dispatch_sync(PTR___dispatch_main_q_100026090,&local_b8);
    _objc_release(local_90);
    uVar4 = local_98;
  }
  _objc_release(uVar4);
  _objc_release(uVar5);
LAB_100008113:
  _objc_release(local_38);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}

