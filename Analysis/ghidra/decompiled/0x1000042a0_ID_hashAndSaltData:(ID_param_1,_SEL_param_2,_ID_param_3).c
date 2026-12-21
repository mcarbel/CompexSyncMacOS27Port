// ============================================================================
// Function : hashAndSaltData:
// Address  : 0x1000042a0
// Signature: ID hashAndSaltData:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSend@0x100038248, _objc_retainAutorelease@0x100017384, _arc4random@0x1000173f0, _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Cryptography::hashAndSaltData_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ID IVar5;
  undefined *puVar6;
  u_int32_t uVar7;
  long lVar8;
  ulong uVar9;
  
  uVar1 = _objc_retain(param_3);
  uVar7 = _arc4random();
  puVar6 = PTR__objc_msgSend_100026130;
  uVar9 = (ulong)(uVar7 + 4 + (uVar7 / 5) * -5);
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableData,"alloc");
  uVar2 = (*(code *)puVar6)(uVar2,"initWithLength:",uVar9);
  lVar8 = 0;
  do {
    uVar7 = _arc4random();
    uVar3 = _objc_retainAutorelease(uVar2);
    lVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"mutableBytes");
    *(char *)(lVar4 + lVar8) = (char)uVar7 + '\x01' + (char)(uVar7 / 0xff);
    lVar8 = lVar8 + 1;
  } while (lVar8 < (long)uVar9);
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (&objc::class_t::Cryptography,"hashAndSaltData:salt:",uVar1,uVar3);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  _objc_release(uVar3);
  _objc_release(uVar1);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}

