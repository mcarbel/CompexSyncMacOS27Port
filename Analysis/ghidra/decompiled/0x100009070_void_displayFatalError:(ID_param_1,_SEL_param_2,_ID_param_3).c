// ============================================================================
// Function : displayFatalError:
// Address  : 0x100009070
// Signature: void displayFatalError:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::displayFatalError_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSAlert,"alloc");
  uVar3 = (*(code *)puVar1)(uVar3,"init");
  (*(code *)puVar1)(uVar3,"setAlertStyle:",2);
  uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(uVar4,"localizedStringForKey:value:table:",&cf_FATAL_ERROR_TITLE,&cf___,
                            &cf_Dialogs);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  (*(code *)puVar1)(uVar3,"setMessageText:",uVar5);
  _objc_release(uVar5);
  _objc_release(uVar4);
  uVar4 = (*(code *)puVar1)(param_3,"reason");
  _objc_release(uVar2);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar1)(uVar3,"setInformativeText:",uVar2);
  _objc_release(uVar2);
  (*(code *)puVar1)(uVar3,"runModal");
  _objc_release(uVar3);
  return;
}

