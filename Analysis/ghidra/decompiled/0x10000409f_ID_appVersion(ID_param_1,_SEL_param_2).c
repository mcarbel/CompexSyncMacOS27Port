// ============================================================================
// Function : appVersion
// Address  : 0x10000409f
// Signature: ID appVersion(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_autoreleaseReturnValue@0x10001730c, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID AboutWindowController::appVersion(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined4 local_30;
  undefined4 local_2c;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"getMajorMinorVersion:minorVersion:",&local_2c,&local_30);
  _objc_release(uVar2);
  uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"alloc");
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)puVar1)(uVar3,"localizedStringForKey:value:table:",&cf_VERSION,&cf___,
                            &cf_Controls);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar2 = (*(code *)puVar1)(uVar2,"initWithFormat:",uVar4,local_2c,local_30);
  _objc_release(uVar4);
  _objc_release(uVar3);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}

