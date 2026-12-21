// ============================================================================
// Function : serializeDictionary:error:
// Address  : 0x1000114d6
// Signature: ID serializeDictionary:error:(ID param_1, SEL param_2, ID param_3, ID * param_4)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID CJSONSerializer::serializeDictionary_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  bool bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ID IVar13;
  undefined8 local_78;
  
  uVar3 = _objc_retain(param_3);
  puVar2 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableData,"data");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar2)(uVar4,"appendBytes:length:","{",1);
  uVar5 = (*(code *)puVar2)(uVar3,"allKeys");
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar6 = (*(code *)puVar2)(uVar5,"objectEnumerator");
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  local_78 = 0;
  lVar10 = 0;
  do {
    uVar7 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"nextObject");
    lVar8 = _objc_retainAutoreleasedReturnValue(uVar7);
    _objc_release(lVar10);
    if (lVar8 == 0) {
      (*(code *)PTR__objc_msgSend_100026130)(uVar4,"appendBytes:length:","}",1);
      local_78 = _objc_retain(uVar4);
      lVar8 = 0;
      break;
    }
    uVar7 = (*(code *)puVar2)(uVar3,"objectForKey:",lVar8);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar9 = (*(code *)puVar2)(param_1,"serializeString:error:",lVar8,param_4);
    lVar10 = _objc_retainAutoreleasedReturnValue(uVar9);
    bVar1 = true;
    if (lVar10 != 0) {
      uVar9 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"serializeObject:error:",uVar7,param_4)
      ;
      lVar11 = _objc_retainAutoreleasedReturnValue(uVar9);
      bVar1 = true;
      if (lVar11 != 0) {
        (*(code *)puVar2)(uVar4,"appendData:",lVar10);
        (*(code *)puVar2)(uVar4,"appendBytes:length:",":",1);
        (*(code *)puVar2)(uVar4,"appendData:",lVar11);
        uVar9 = (*(code *)puVar2)(uVar5,"lastObject");
        lVar12 = _objc_retainAutoreleasedReturnValue(uVar9);
        _objc_release(lVar12);
        bVar1 = false;
        if (lVar8 != lVar12) {
          uVar9 = (*(code *)puVar2)(&cf__,"dataUsingEncoding:",1);
          uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
          (*(code *)puVar2)(uVar4,"appendData:",uVar9);
          _objc_release(uVar9);
        }
      }
      _objc_release(lVar11);
    }
    _objc_release(lVar10);
    _objc_release(uVar7);
    lVar10 = lVar8;
  } while (!bVar1);
  _objc_release(lVar8);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  IVar13 = _objc_autoreleaseReturnValue(local_78);
  return IVar13;
}

