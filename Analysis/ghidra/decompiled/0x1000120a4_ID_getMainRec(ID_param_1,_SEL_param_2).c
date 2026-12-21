// ============================================================================
// Function : getMainRec
// Address  : 0x1000120a4
// Signature: ID getMainRec(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retainAutorelease@0x100017384, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxRSFunctions::getMainRec(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ID IVar9;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),"sendReceiveSimpleCommand:sFctId:jumbo:",3,
                     0xffffffc1,1);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar3,"checkFrame");
  uVar2 = (*(code *)puVar1)(&objc::class_t::CpxMainRecords,"alloc");
  lVar4 = (*(code *)puVar1)(uVar2,"init");
  uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"alloc");
  uVar2 = (*(code *)puVar1)(uVar2,"initWithLength:",0xb);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  (*(code *)PTR__objc_msgSend_100026130)(uVar2,"replaceBytesInRange:withBytes:",0,10,lVar5 + 8);
  uVar6 = _objc_retainAutorelease(uVar2);
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"bytes");
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSString,"stringWithCString:encoding:",uVar2,1);
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar2 = *(undefined8 *)(lVar4 + CpxMainRecords::boardSerialNumber);
  *(undefined8 *)(lVar4 + CpxMainRecords::boardSerialNumber) = uVar7;
  _objc_release(uVar2);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined1 *)(lVar4 + CpxMainRecords::dateFunctionnalTest) = *(undefined1 *)(lVar5 + 0x12);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined1 *)(CpxMainRecords::dateFunctionnalTest + 1 + lVar4) = *(undefined1 *)(lVar5 + 0x13);
  uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"alloc");
  uVar2 = (*(code *)puVar1)(uVar2,"initWithLength:",0x10);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  (*(code *)PTR__objc_msgSend_100026130)(uVar2,"replaceBytesInRange:withBytes:",0,0xf,lVar5 + 0x14);
  uVar7 = _objc_retainAutorelease(uVar2);
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar7,"bytes");
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSString,"stringWithCString:encoding:",uVar2,1);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar2 = *(undefined8 *)(lVar4 + CpxMainRecords::deviceSerialNumber);
  *(undefined8 *)(lVar4 + CpxMainRecords::deviceSerialNumber) = uVar8;
  _objc_release(uVar2);
  puVar1 = PTR__objc_msgSend_100026130;
  lVar5 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"getArguments");
  *(undefined1 *)(lVar4 + CpxMainRecords::dateFinalTest) = *(undefined1 *)(lVar5 + 0x23);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined1 *)(CpxMainRecords::dateFinalTest + 1 + lVar4) = *(undefined1 *)(lVar5 + 0x24);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined1 *)(lVar4 + CpxMainRecords::dateUnlock) = *(undefined1 *)(lVar5 + 0x25);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined1 *)(CpxMainRecords::dateUnlock + 1 + lVar4) = *(undefined1 *)(lVar5 + 0x26);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined1 *)(lVar4 + CpxMainRecords::ProductFamilyID) = *(undefined1 *)(lVar5 + 0x27);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined1 *)(lVar4 + CpxMainRecords::ProductID) = *(undefined1 *)(lVar5 + 0x28);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined1 *)(lVar4 + CpxMainRecords::ProductOption) = *(undefined1 *)(lVar5 + 0x29);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar3);
  IVar9 = _objc_autoreleaseReturnValue(lVar4);
  return IVar9;
}

