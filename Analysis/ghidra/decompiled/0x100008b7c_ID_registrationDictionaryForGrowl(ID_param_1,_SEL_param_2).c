// ============================================================================
// Function : registrationDictionaryForGrowl
// Address  : 0x100008b7c
// Signature: ID registrationDictionaryForGrowl(ID param_1, SEL param_2)
// Callees  : _objc_autoreleaseReturnValue@0x10001730c, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID AppDelegate::registrationDictionaryForGrowl(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ID IVar7;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(uVar2,"localizedStringForKey:value:table:",&cf_ERROR_TITLE,&cf___,
                            &cf_Dialogs);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(uVar4,"localizedStringForKey:value:table:",&cf_INFORMATION_TITLE,&cf___,
                            &cf_Dialogs);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",uVar3,
                            &cf_Error,uVar5,&cf_Information,0);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  uVar2 = (*(code *)puVar1)(uVar6,"allKeys");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(uVar2,"mutableCopy");
  uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",
                            &cf_CompexSync,&cf_ApplicationName,uVar2,&cf_AllNotifications,uVar3,
                            &cf_DefaultNotifications,uVar6,&cf_HumanReadableNames,0);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar6);
  IVar7 = _objc_autoreleaseReturnValue(uVar4);
  return IVar7;
}

