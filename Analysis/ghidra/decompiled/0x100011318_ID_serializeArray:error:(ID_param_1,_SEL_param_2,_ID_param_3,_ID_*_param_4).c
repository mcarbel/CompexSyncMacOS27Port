// ============================================================================
// Function : serializeArray:error:
// Address  : 0x100011318
// Signature: ID serializeArray:error:(ID param_1, SEL param_2, ID param_3, ID * param_4)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID CJSONSerializer::serializeArray_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ID IVar9;
  ulong uVar10;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableData,"data");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar3,"appendBytes:length:","[",1);
  uVar4 = (*(code *)puVar1)(uVar2,"objectEnumerator");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(uVar4,"nextObject");
  lVar6 = _objc_retainAutoreleasedReturnValue(uVar5);
  if (lVar6 != 0) {
    uVar10 = 1;
    do {
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"serializeObject:error:",lVar6,param_4)
      ;
      lVar7 = _objc_retainAutoreleasedReturnValue(uVar5);
      puVar1 = PTR__objc_msgSend_100026130;
      if (lVar7 == 0) {
        _objc_release(0);
        _objc_release(lVar6);
        uVar5 = 0;
        goto LAB_1000114a6;
      }
      (*(code *)PTR__objc_msgSend_100026130)(uVar3,"appendData:",lVar7);
      uVar8 = (*(code *)puVar1)(uVar2,"count");
      if (uVar10 < uVar8) {
        (*(code *)PTR__objc_msgSend_100026130)(uVar3,"appendBytes:length:",",",1);
      }
      _objc_release(lVar7);
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"nextObject");
      lVar7 = _objc_retainAutoreleasedReturnValue(uVar5);
      _objc_release(lVar6);
      uVar10 = uVar10 + 1;
      lVar6 = lVar7;
    } while (lVar7 != 0);
  }
  (*(code *)PTR__objc_msgSend_100026130)(uVar3,"appendBytes:length:","]",1);
  uVar5 = _objc_retain(uVar3);
LAB_1000114a6:
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar9 = _objc_autoreleaseReturnValue(uVar5);
  return IVar9;
}

