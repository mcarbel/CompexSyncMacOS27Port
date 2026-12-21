// ============================================================================
// Function : syncWithSoftwareUpdateCheckAndNotifications
// Address  : 0x1000099ce
// Signature: void syncWithSoftwareUpdateCheckAndNotifications(ID param_1, SEL param_2)
// Callees  : _objc_retain@0x10001737e, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _dispatch_sync@0x100017414
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void AppDelegate::syncWithSoftwareUpdateCheckAndNotifications(ID param_1,SEL param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 in_stack_ffffffffffffff28;
  uint uVar13;
  undefined *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  code *local_58;
  undefined *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar13 = (uint)((ulong)in_stack_ffffffffffffff28 >> 0x20);
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"currentDevice");
  lVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
  if (lVar4 != 0) {
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar4,"syncSWMustBeUpdated");
    puVar1 = PTR__objc_msgSend_100026130;
    if (cVar2 == '\0') {
      (*(code *)PTR__objc_msgSend_100026130)(param_1,"sync");
      uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                        (uVar3,"localizedStringForKey:value:table:",&cf_INFORMATION_TITLE,&cf___,
                         &cf_Dialogs);
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
      uVar7 = (*(code *)PTR__objc_msgSend_100026130)
                        (uVar6,"localizedStringForKey:value:table:",&cf_SYNC_SUCCESSFULLY_COMPLETED,
                         &cf___,&cf_Dialogs);
      uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
      (*(code *)PTR__objc_msgSend_100026130)
                (&_OBJC_CLASS___GrowlApplicationBridge,
                 "notifyWithTitle:description:notificationName:iconData:priority:isSticky:clickContext:identifier:"
                 ,uVar5,uVar7,&cf_Information,0,(ulong)uVar13 << 0x20,0,0,0);
      _objc_release(uVar7);
      _objc_release(uVar6);
      _objc_release(uVar5);
      _objc_release(uVar3);
    }
    else {
      uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
      uVar5 = (*(code *)puVar1)(uVar3,"localizedStringForKey:value:table:",
                                &cf_SOFTWARE_UPDATE_CONFIRMATION_TITLE,&cf___,&cf_Dialogs);
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
      uVar7 = (*(code *)puVar1)(uVar6,"localizedStringForKey:value:table:",&cf_BTN_UPDATE,&cf___,
                                &cf_Dialogs);
      uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
      uVar8 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
      uVar9 = (*(code *)puVar1)(uVar8,"localizedStringForKey:value:table:",&cf_BTN_CANCEL,&cf___,
                                &cf_Dialogs);
      uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
      uVar10 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
      uVar11 = (*(code *)puVar1)(uVar10,"localizedStringForKey:value:table:",
                                 &cf_SOFTWARE_UPDATE_CONFIRMATION_INFORMATIVE_TEXT,&cf___,
                                 &cf_Dialogs);
      uVar11 = _objc_retainAutoreleasedReturnValue(uVar11);
      uVar12 = (*(code *)puVar1)(&_OBJC_CLASS___NSAlert,
                                 "alertWithMessageText:defaultButton:alternateButton:otherButton:informativeTextWithFormat:"
                                 ,uVar5,uVar7,uVar9,0,uVar11);
      uVar12 = _objc_retainAutoreleasedReturnValue(uVar12);
      _objc_release(uVar11);
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
      _objc_release(uVar6);
      _objc_release(uVar5);
      _objc_release(uVar3);
      (*(code *)puVar1)(uVar12,"setAlertStyle:",2);
      local_68 = PTR___NSConcreteStackBlock_100026070;
      local_60 = 0xc2000000;
      local_5c = 0;
      local_58 = FUN_100009ec2;
      local_50 = &DAT_1000266c0;
      local_48 = uVar12;
      uVar3 = _objc_retain(uVar12);
      local_40 = _objc_retain(param_1);
      local_38 = _objc_retain(lVar4);
      _dispatch_sync(PTR___dispatch_main_q_100026090,&local_68);
      _objc_release(local_38);
      _objc_release(local_40);
      _objc_release(local_48);
      _objc_release(uVar3);
    }
  }
  _objc_release(lVar4);
  return;
}

