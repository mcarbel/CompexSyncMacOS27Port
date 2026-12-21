// ============================================================================
// Function : getBrandingRec
// Address  : 0x1000123e4
// Signature: ID getBrandingRec(ID param_1, SEL param_2)
// Callees  : _objc_retainAutorelease@0x100017384, _objc_autoreleaseReturnValue@0x10001730c, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxRSFunctions::getBrandingRec(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),"sendReceiveSimpleCommand:sFctId:jumbo:",3,
                     0xffffffc4,1);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar3,"checkFrame");
  uVar2 = (*(code *)puVar1)(&objc::class_t::CpxBrandingRecords,"alloc");
  lVar4 = (*(code *)puVar1)(uVar2,"init");
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined2 *)(lVar4 + CpxBrandingRecords::pid) = *(undefined2 *)(lVar5 + 8);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined2 *)(lVar4 + CpxBrandingRecords::did) = *(undefined2 *)(lVar5 + 10);
  uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"alloc");
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  uVar2 = (*(code *)puVar1)(uVar2,"initWithBytes:length:",lVar5 + 0xc,0xf);
  uVar6 = _objc_retainAutorelease(uVar2);
  uVar2 = (*(code *)puVar1)(uVar6,"bytes");
  uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithCString:encoding:",uVar2,1);
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar2 = *(undefined8 *)(lVar4 + CpxBrandingRecords::productUID);
  *(undefined8 *)(lVar4 + CpxBrandingRecords::productUID) = uVar7;
  _objc_release(uVar2);
  _objc_release(uVar6);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined8 *)(lVar4 + CpxBrandingRecords::productAllowedOption) = *(undefined8 *)(lVar5 + 0x1b);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined8 *)(lVar4 + CpxBrandingRecords::productDefaultOption) = *(undefined8 *)(lVar5 + 0x23);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined8 *)(lVar4 + CpxBrandingRecords::productAvailableOption) =
       *(undefined8 *)(lVar5 + 0x2b);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined2 *)(lVar4 + CpxBrandingRecords::createBy) = *(undefined2 *)(lVar5 + 0x33);
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  *(undefined2 *)(lVar4 + CpxBrandingRecords::languagePackID) = *(undefined2 *)(lVar5 + 0x35);
  uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"alloc");
  lVar5 = (*(code *)puVar1)(uVar3,"getArguments");
  uVar6 = (*(code *)puVar1)(uVar2,"initWithBytes:length:",lVar5 + 0xf,0x10);
  uVar2 = *(undefined8 *)(lVar4 + CpxBrandingRecords::authorizedFeatures);
  *(undefined8 *)(lVar4 + CpxBrandingRecords::authorizedFeatures) = uVar6;
  _objc_release(uVar2);
  _objc_release(uVar3);
  IVar8 = _objc_autoreleaseReturnValue(lVar4);
  return IVar8;
}

