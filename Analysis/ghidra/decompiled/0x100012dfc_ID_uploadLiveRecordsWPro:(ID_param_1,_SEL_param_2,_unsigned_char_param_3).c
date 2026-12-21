// ============================================================================
// Function : uploadLiveRecordsWPro:
// Address  : 0x100012dfc
// Signature: ID uploadLiveRecordsWPro:(ID param_1, SEL param_2, unsigned char param_3)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autoreleaseReturnValue@0x10001730c, _objc_release@0x100017378, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x14 bytes */

ID CpxRSFunctions::uploadLiveRecordsWPro_(ID param_1,SEL param_2,unsigned_char param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ID IVar9;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableArray,"alloc");
  uVar5 = (*(code *)puVar1)(uVar4,"init");
  uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + unit),
                            "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0x22,0,
                            (int)param_3,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  cVar2 = (*(code *)puVar1)(uVar4,"getRxPS");
  while ((cVar2 == '\0' &&
         (cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getRxFS"), cVar2 == '\0'))) {
    uVar6 = (*(code *)puVar1)(&objc::class_t::CpxLiveRecord,"alloc");
    uVar6 = (*(code *)puVar1)(uVar6,"initWithFrame:",uVar4);
    uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"dataWithCapacity:",200);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar8 = (*(code *)puVar1)(uVar4,"getArguments");
    uVar3 = (*(code *)puVar1)(uVar6,"getDataLength");
    (*(code *)puVar1)(uVar7,"appendBytes:length:",uVar8,uVar3);
    (*(code *)puVar1)(uVar5,"addObject:",uVar7);
    uVar8 = (*(code *)puVar1)(*(undefined8 *)(param_1 + unit),
                              "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0x22,1,
                              (int)param_3,0,0);
    uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
    _objc_release(uVar4);
    _objc_release(uVar7);
    _objc_release(uVar6);
    cVar2 = (*(code *)puVar1)(uVar8,"getRxPS");
    uVar4 = uVar8;
  }
  _objc_release(uVar4);
  IVar9 = _objc_autoreleaseReturnValue(uVar5);
  return IVar9;
}

