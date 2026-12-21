// ============================================================================
// Function : setRemoteUserID:
// Address  : 0x100013488
// Signature: void setRemoteUserID:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxRSFunctions::setRemoteUserID_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_38 [16];
  
  puVar1 = PTR__objc_msgSend_100026130;
  local_38 = (*(code *)PTR__objc_msgSend_100026130)(param_3,"uuidBytes");
  uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"dataWithBytes:length:",local_38,0x10);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(*(undefined8 *)(param_1 + unit),
                            "sendReceiveSimpleCommand:sFctId:arguments:jumbo:",1,0x71,uVar2,0);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar3,"checkFrame");
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}

