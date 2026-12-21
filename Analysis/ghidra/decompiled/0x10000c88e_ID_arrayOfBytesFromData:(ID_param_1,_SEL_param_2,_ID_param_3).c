// ============================================================================
// Function : arrayOfBytesFromData:
// Address  : 0x10000c88e
// Signature: ID arrayOfBytesFromData:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutorelease@0x100017384, _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID ServiceSyncClient::arrayOfBytesFromData_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ID IVar9;
  ulong uVar10;
  
  uVar2 = _objc_retain(param_3);
  lVar3 = (*(code *)PTR__objc_msgSend_100026130)(uVar2,"length");
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = 0;
  if (lVar3 != 0) {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar2,"length");
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableArray,"arrayWithCapacity:",uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar4 = _objc_retainAutorelease(uVar2);
    lVar3 = (*(code *)puVar1)(uVar4,"bytes");
    lVar6 = (*(code *)puVar1)(uVar4,"length");
    if (lVar6 != 0) {
      uVar10 = 0;
      do {
        uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",
                                  *(undefined1 *)(lVar3 + uVar10));
        uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
        (*(code *)puVar1)(uVar5,"addObject:",uVar7);
        _objc_release(uVar7);
        uVar10 = uVar10 + 1;
        uVar8 = (*(code *)puVar1)(uVar4,"length");
      } while (uVar10 < uVar8);
    }
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSArray,"arrayWithArray:",uVar5);
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    _objc_release(uVar5);
  }
  _objc_release(uVar2);
  IVar9 = _objc_autoreleaseReturnValue(uVar4);
  return IVar9;
}

