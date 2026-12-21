// ============================================================================
// Function : openWebSite:
// Address  : 0x100009195
// Signature: void openWebSite:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::openWebSite_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSURL,"URLWithString:",&cf_http___www_compexwireless_com)
  ;
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar2,"openURL:",uVar3);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}

