// ============================================================================
// Function : FUN_100009ec2
// Address  : 0x100009ec2
// Signature: undefined FUN_100009ec2()
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

void FUN_100009ec2(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSApplication,"sharedApplication");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"activateIgnoringOtherApps:",1);
  _objc_release(uVar2);
  lVar3 = (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x20),"runModal");
  if (lVar3 == 1) {
    *(undefined1 *)(*(long *)(param_1 + 0x28) + AppDelegate::syncStatus) = 3;
    (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x28),"updateConnectionStatus");
    uVar2 = *(undefined8 *)(param_1 + 0x28);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSURL,"URLWithString:",
                              *(undefined8 *)
                               (*(long *)(param_1 + 0x30) + CpxSyncDevice::syncSWSetupUrl));
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    (*(code *)puVar1)(uVar2,"createDownloadContentService:",uVar4);
    _objc_release(uVar4);
    return;
  }
  return;
}

