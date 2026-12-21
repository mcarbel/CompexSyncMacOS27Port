// ============================================================================
// Function : notifyPairingSuccess
// Address  : 0x100008f57
// Signature: void notifyPairingSuccess(ID param_1, SEL param_2)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void AppDelegate::notifyPairingSuccess(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(uVar2,"localizedStringForKey:value:table:",&cf_INFORMATION_TITLE,&cf___,
                            &cf_Dialogs);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(uVar4,"localizedStringForKey:value:table:",
                            &cf_PAIR_SUCCESSFULLY_COMPLETED,&cf___,&cf_Dialogs);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  (*(code *)puVar1)(&_OBJC_CLASS___GrowlApplicationBridge,
                    "notifyWithTitle:description:notificationName:iconData:priority:isSticky:clickContext:"
                    ,uVar3,uVar5,&cf_Information,0,0,0,0);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}

