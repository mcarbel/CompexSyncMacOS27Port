// ============================================================================
// Function : downloadDidFinish:
// Address  : 0x10000b6ca
// Signature: void downloadDidFinish:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::downloadDidFinish_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"openFile:",*(undefined8 *)(param_1 + tempFilePath));
  (*(code *)puVar1)(param_1,"quitApplication:",0);
  _objc_release(uVar2);
  return;
}

