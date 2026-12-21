// ============================================================================
// Function : hashAndSaltData:salt:
// Address  : 0x10000439b
// Signature: ID hashAndSaltData:salt:(ID param_1, SEL param_2, ID param_3, ID param_4)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e, _objc_retainAutorelease@0x100017384, _CC_SHA1@0x1000173c6, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID Cryptography::hashAndSaltData_salt_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  CC_LONG len;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  void *data;
  uchar *puVar8;
  undefined8 uVar9;
  ID IVar10;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(param_3,"dataUsingEncoding:",0x94000100);
  _objc_release(uVar2);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"alloc");
  lVar5 = (*(code *)puVar1)(uVar2,"length");
  lVar6 = (*(code *)puVar1)(uVar3,"length");
  uVar4 = (*(code *)puVar1)(uVar4,"initWithCapacity:",lVar6 + lVar5);
  (*(code *)puVar1)(uVar4,"appendData:",uVar2);
  (*(code *)puVar1)(uVar4,"appendData:",uVar3);
  uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"alloc");
  uVar7 = (*(code *)puVar1)(uVar7,"initWithLength:",0x14);
  uVar4 = _objc_retainAutorelease(uVar4);
  data = (void *)(*(code *)puVar1)(uVar4,"bytes");
  len = (*(code *)puVar1)(uVar4,"length");
  uVar7 = _objc_retainAutorelease(uVar7);
  puVar8 = (uchar *)(*(code *)puVar1)(uVar7,"mutableBytes");
  puVar8 = _CC_SHA1(data,len,puVar8);
  uVar9 = 0;
  if (puVar8 != (uchar *)0x0) {
    uVar9 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"alloc");
    lVar5 = (*(code *)puVar1)(uVar7,"length");
    lVar6 = (*(code *)puVar1)(uVar3,"length");
    uVar9 = (*(code *)puVar1)(uVar9,"initWithCapacity:",lVar6 + lVar5);
    (*(code *)puVar1)(uVar9,"appendData:",uVar7);
    (*(code *)puVar1)(uVar9,"appendData:",uVar3);
  }
  _objc_release(uVar7);
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar3);
  IVar10 = _objc_autoreleaseReturnValue(uVar9);
  return IVar10;
}

