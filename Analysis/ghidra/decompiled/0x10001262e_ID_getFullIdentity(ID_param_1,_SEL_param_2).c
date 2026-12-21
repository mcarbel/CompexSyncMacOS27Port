// ============================================================================
// Function : getFullIdentity
// Address  : 0x10001262e
// Signature: ID getFullIdentity(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retainAutorelease@0x100017384, _objc_autoreleaseReturnValue@0x10001730c, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxRSFunctions::getFullIdentity(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined2 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ID IVar10;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),
                     "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",0,3,1,0,0,0);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"checkFrame");
  uVar3 = (*(code *)puVar1)(&objc::class_t::CpxFullIdentity,"alloc");
  lVar4 = (*(code *)puVar1)(uVar3,"init");
  puVar5 = (undefined2 *)(*(code *)puVar1)(uVar2,"getArguments");
  *(undefined2 *)(lVar4 + CpxFullIdentity::pid) = *puVar5;
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined2 *)(lVar4 + CpxFullIdentity::did) = *(undefined2 *)(lVar6 + 2);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(bool *)(lVar4 + CpxFullIdentity::isInBoot) = *(char *)(lVar6 + 4) == '\x01';
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined1 *)(lVar4 + CpxFullIdentity::bootMM) = *(undefined1 *)(lVar6 + 5);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined1 *)(lVar4 + CpxFullIdentity::bootmm) = *(undefined1 *)(lVar6 + 6);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined1 *)(lVar4 + CpxFullIdentity::bootPP) = *(undefined1 *)(lVar6 + 7);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined1 *)(lVar4 + CpxFullIdentity::bootDD) = *(undefined1 *)(lVar6 + 8);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined1 *)(lVar4 + CpxFullIdentity::mainMM) = *(undefined1 *)(lVar6 + 9);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined1 *)(lVar4 + CpxFullIdentity::mainmm) = *(undefined1 *)(lVar6 + 10);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined1 *)(lVar4 + CpxFullIdentity::mainPP) = *(undefined1 *)(lVar6 + 0xb);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  *(undefined1 *)(lVar4 + CpxFullIdentity::mainDD) = *(undefined1 *)(lVar6 + 0xc);
  lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
  if (*(char *)(lVar6 + 0xd) != '\0') {
    lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
    *(undefined8 *)(lVar4 + CpxFullIdentity::productAllowedOption) = *(undefined8 *)(lVar6 + 0xe);
    lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
    *(undefined8 *)(lVar4 + CpxFullIdentity::productDefaultOption) = *(undefined8 *)(lVar6 + 0x16);
    lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
    *(undefined8 *)(lVar4 + CpxFullIdentity::productAvailableOption) = *(undefined8 *)(lVar6 + 0x1e)
    ;
    lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
    *(undefined2 *)(lVar4 + CpxFullIdentity::createBy) = *(undefined2 *)(lVar6 + 0x26);
    lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
    *(undefined2 *)(lVar4 + CpxFullIdentity::languagePackID) = *(undefined2 *)(lVar6 + 0x28);
    uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"alloc");
    lVar6 = (*(code *)puVar1)(uVar2,"getArguments");
    lVar7 = (*(code *)puVar1)(uVar2,"getArguments");
    uVar3 = (*(code *)puVar1)(uVar3,"initWithBytes:length:",lVar6 + 0x2c,
                              (long)*(char *)(lVar7 + 0x2a));
    uVar8 = _objc_retainAutorelease(uVar3);
    uVar3 = (*(code *)puVar1)(uVar8,"bytes");
    uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithCString:encoding:",uVar3,1);
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar3);
    uVar3 = *(undefined8 *)(lVar4 + CpxFullIdentity::productUID);
    *(undefined8 *)(lVar4 + CpxFullIdentity::productUID) = uVar9;
    _objc_release(uVar3);
    _objc_release(uVar8);
  }
  _objc_release(uVar2);
  IVar10 = _objc_autoreleaseReturnValue(lVar4);
  return IVar10;
}

