// ============================================================================
// Function : uploadLiveRecords
// Address  : 0x100012c1a
// Signature: ID uploadLiveRecords(ID param_1, SEL param_2)
// Callees  : _objc_autoreleaseReturnValue@0x10001730c, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxRSFunctions::uploadLiveRecords(ID param_1,SEL param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID IVar8;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSMutableData,"dataWithCapacity:",200);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + unit),
                            "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0x20,0,0,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  cVar2 = (*(code *)puVar1)(uVar4,"getRxPS");
  while ((cVar2 == '\0' &&
         (cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getRxFS"), cVar2 == '\0'))) {
    uVar6 = (*(code *)puVar1)(&objc::class_t::CpxLiveRecord,"alloc");
    uVar6 = (*(code *)puVar1)(uVar6,"initWithFrame:",uVar4);
    cVar2 = (*(code *)puVar1)(uVar6,"getRecordType");
    if ((cVar2 != '\x05') ||
       (cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"getHistoryDone"), cVar2 != '\0')) {
      uVar7 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getArguments");
      uVar3 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"getDataLength");
      (*(code *)PTR__objc_msgSend_100026130)(uVar5,"appendBytes:length:",uVar7,uVar3);
    }
    uVar7 = (*(code *)puVar1)(*(undefined8 *)(param_1 + unit),
                              "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0x20,1,0,0,0
                             );
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    _objc_release(uVar4);
    _objc_release(uVar6);
    cVar2 = (*(code *)puVar1)(uVar7,"getRxPS");
    uVar4 = uVar7;
  }
  _objc_release(uVar4);
  IVar8 = _objc_autoreleaseReturnValue(uVar5);
  return IVar8;
}

