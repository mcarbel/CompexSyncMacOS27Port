// ============================================================================
// Function : windowDidLoad
// Address  : 0x10000f5fd
// Signature: void windowDidLoad(ID param_1, SEL param_2)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void SettingsWindowController::windowDidLoad(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID local_38;
  class_t *local_30;
  
  local_30 = &objc::class_t::SettingsWindowController;
  local_38 = param_1;
  _objc_msgSendSuper2(&local_38,"windowDidLoad");
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"toolbar");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(param_1,"generalToolbarItem");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)puVar1)(uVar3,"itemIdentifier");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar1)(uVar2,"setSelectedItemIdentifier:",uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}

