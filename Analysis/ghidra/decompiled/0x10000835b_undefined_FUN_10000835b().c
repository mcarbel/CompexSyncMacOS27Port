// ============================================================================
// Function : FUN_10000835b
// Address  : 0x10000835b
// Signature: undefined FUN_10000835b()
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

void FUN_10000835b(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR__objc_msgSend_100026130;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x28),"window");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar2)(uVar1,"beginSheetModalForWindow:modalDelegate:didEndSelector:contextInfo:",uVar3
                    ,*(undefined8 *)(param_1 + 0x28),
                    "sheetDidEndBacVirtualRemoteAlert:returnCode:contextInfo:",0);
  _objc_release(uVar3);
  return;
}

