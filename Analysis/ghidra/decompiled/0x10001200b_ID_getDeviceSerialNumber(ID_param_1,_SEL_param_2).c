// ============================================================================
// Function : getDeviceSerialNumber
// Address  : 0x10001200b
// Signature: ID getDeviceSerialNumber(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxRSFunctions::getDeviceSerialNumber(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),"sendReceiveSimpleCommand:sFctId:jumbo:",1,0x40
                     ,0);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"checkFrame");
  uVar3 = (*(code *)puVar1)(uVar2,"getArguments");
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithCString:encoding:",uVar3,1);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}

