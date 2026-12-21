// ============================================================================
// Function : setCurrentLanguage:
// Address  : 0x10000f987
// Signature: void setCurrentLanguage:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void SettingsWindowController::setCurrentLanguage_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar2 = _objc_retain(param_3);
  lVar3 = (*(code *)PTR__objc_msgSend_100026130)
                    (uVar2,"compare:",*(undefined8 *)(param_1 + _currentLanguage));
  puVar1 = PTR__objc_msgSend_100026130;
  if (lVar3 != 0) {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                      (&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar5 = (*(code *)puVar1)(&_OBJC_CLASS___NSArray,"arrayWithObjects:",uVar2,0);
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
    (*(code *)puVar1)(uVar4,"setObject:forKey:",uVar5,&cf_AppleLanguages);
    _objc_release(uVar5);
    _objc_release(uVar4);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    (*(code *)puVar1)(uVar4,"synchronize");
    _objc_release(uVar4);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar5 = (*(code *)puVar1)(uVar4,"localizedStringForKey:value:table:",
                              &cf_CHANGE_LANGUAGE_NOTIFICATION_TITLE,&cf___,&cf_Dialogs);
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
    uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = (*(code *)puVar1)(uVar6,"localizedStringForKey:value:table:",&cf_BTN_OK,&cf___,
                              &cf_Dialogs);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar8 = (*(code *)puVar1)(&_OBJC_CLASS___NSAlert,
                              "alertWithMessageText:defaultButton:alternateButton:otherButton:informativeTextWithFormat:"
                              ,uVar5,uVar7,0,0,&cf___);
    uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    uVar4 = (*(code *)puVar1)(param_1,"window");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    (*(code *)puVar1)(uVar8,"beginSheetModalForWindow:modalDelegate:didEndSelector:contextInfo:",
                      uVar4,param_1,0,0);
    _objc_release(uVar4);
    uVar5 = _objc_retain(uVar2);
    uVar4 = *(undefined8 *)(param_1 + _currentLanguage);
    *(undefined8 *)(param_1 + _currentLanguage) = uVar5;
    _objc_release(uVar4);
    _objc_release(uVar8);
  }
  _objc_release(uVar2);
  return;
}

