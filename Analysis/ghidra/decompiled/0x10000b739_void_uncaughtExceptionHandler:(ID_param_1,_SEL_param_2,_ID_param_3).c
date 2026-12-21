// ============================================================================
// Function : uncaughtExceptionHandler:
// Address  : 0x10000b739
// Signature: void uncaughtExceptionHandler:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::uncaughtExceptionHandler_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)puVar1)(uVar3,"localizedStringForKey:value:table:",&cf_ERROR_TITLE,&cf___,
                            &cf_Dialogs);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(uVar2,"description");
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  (*(code *)puVar1)(&_OBJC_CLASS___GrowlApplicationBridge,
                    "notifyWithTitle:description:notificationName:iconData:priority:isSticky:clickContext:"
                    ,uVar4,uVar5,&cf_Error,0,0,0,0);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  (*(code *)puVar1)(param_1,"initDevice");
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"updateConnectionStatus");
  _objc_release(uVar2);
  return;
}

