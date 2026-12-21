// ============================================================================
// Function : FUN_1000096be
// Address  : 0x1000096be
// Signature: undefined FUN_1000096be()
// Callees  : _objc_msgSend@0x100038248, _objc_exception_rethrow@0x100017330, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* WARNING: Removing unreachable block (ram,0x000100009900) */

void FUN_1000096be(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x20),"unpair");
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x28),"sync");
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                    (uVar2,"localizedStringForKey:value:table:",&cf_INFORMATION_TITLE,&cf___,
                     &cf_Dialogs);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                    (uVar4,"localizedStringForKey:value:table:",&cf_UNPAIR_SUCCESSFULLY_COMPLETED,
                     &cf___,&cf_Dialogs);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  (*(code *)PTR__objc_msgSend_100026130)
            (&_OBJC_CLASS___GrowlApplicationBridge,
             "notifyWithTitle:description:notificationName:iconData:priority:isSticky:clickContext:"
             ,uVar3,uVar5,&cf_Information,0,0,0,0);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x28),"updateConnectionStatus");
  return;
}

