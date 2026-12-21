// ============================================================================
// Function : getSaltFromHash:
// Address  : 0x100004585
// Signature: ID getSaltFromHash:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutorelease@0x100017384, _objc_retain@0x10001737e, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Cryptography::getSaltFromHash_(ID param_1,SEL param_2,ID param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ID IVar9;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"length");
  puVar2 = PTR__objc_msgSend_100026130;
  if (uVar4 < 0x14) {
    uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSData,"alloc");
    uVar5 = (*(code *)puVar2)(uVar5,"init");
  }
  else {
    uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableData,"alloc");
    lVar6 = (*(code *)puVar2)(uVar3,"length");
    uVar7 = (*(code *)puVar2)(uVar5,"initWithLength:",lVar6 + -0x14);
    lVar6 = (*(code *)puVar2)(uVar3,"length");
    uVar5 = uVar7;
    if (lVar6 != 0x14) {
      uVar4 = 0;
      do {
        uVar8 = _objc_retainAutorelease(uVar3);
        lVar6 = (*(code *)puVar2)(uVar8,"bytes");
        uVar1 = *(undefined1 *)(lVar6 + 0x14 + uVar4);
        uVar5 = _objc_retainAutorelease(uVar7);
        lVar6 = (*(code *)puVar2)(uVar5,"mutableBytes");
        *(undefined1 *)(lVar6 + uVar4) = uVar1;
        uVar4 = uVar4 + 1;
        lVar6 = (*(code *)puVar2)(uVar8,"length");
      } while (uVar4 < lVar6 - 0x14U);
    }
  }
  _objc_release(uVar3);
  IVar9 = _objc_autoreleaseReturnValue(uVar5);
  return IVar9;
}

