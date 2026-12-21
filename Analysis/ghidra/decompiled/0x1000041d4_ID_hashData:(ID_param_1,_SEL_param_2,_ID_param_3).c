// ============================================================================
// Function : hashData:
// Address  : 0x1000041d4
// Signature: ID hashData:(ID param_1, SEL param_2, ID param_3)
// Callees  : _CC_SHA1@0x1000173c6, _objc_retainAutorelease@0x100017384, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Cryptography::hashData_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  CC_LONG len;
  undefined8 uVar2;
  undefined8 uVar3;
  void *data;
  uchar *md;
  ID IVar4;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_3,"dataUsingEncoding:",0x94000100);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"alloc");
  uVar3 = (*(code *)puVar1)(uVar3,"initWithLength:",0x14);
  uVar2 = _objc_retainAutorelease(uVar2);
  data = (void *)(*(code *)puVar1)(uVar2,"bytes");
  len = (*(code *)puVar1)(uVar2,"length");
  uVar3 = _objc_retainAutorelease(uVar3);
  md = (uchar *)(*(code *)puVar1)(uVar3,"mutableBytes");
  _CC_SHA1(data,len,md);
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}

