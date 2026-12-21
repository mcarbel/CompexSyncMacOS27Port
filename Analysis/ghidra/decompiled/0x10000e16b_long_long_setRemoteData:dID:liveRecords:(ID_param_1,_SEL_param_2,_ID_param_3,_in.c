// ============================================================================
// Function : setRemoteData:dID:liveRecords:
// Address  : 0x10000e16b
// Signature: long long setRemoteData:dID:liveRecords:(ID param_1, SEL param_2, ID param_3, int param_4, ID param_5)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x24 bytes */

long_long ServiceSyncClient::setRemoteData_dID_liveRecords_
                    (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long_long lVar12;
  long local_38;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_5);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableArray,"alloc");
  uVar6 = (*(code *)puVar1)(uVar4,"count");
  uVar5 = (*(code *)puVar1)(uVar5,"initWithCapacity:",uVar6);
  lVar7 = (*(code *)puVar1)(uVar4,"count");
  if (lVar7 != 0) {
    uVar11 = 0;
    do {
      uVar6 = (*(code *)puVar1)(uVar4,"objectAtIndexedSubscript:",uVar11);
      uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
      uVar8 = (*(code *)puVar1)(param_1,"arrayOfBytesFromData:",uVar6);
      uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
      (*(code *)puVar1)(uVar5,"insertObject:atIndex:",uVar8,uVar11);
      _objc_release(uVar8);
      _objc_release(uVar6);
      uVar11 = uVar11 + 1;
      uVar9 = (*(code *)puVar1)(uVar4,"count");
    } while (uVar11 < uVar9);
  }
  uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_4);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  uVar8 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",param_3,
                            &cf_SerialNumber,uVar6,&cf_DID,uVar5,&cf_LiveRecords,0);
  _objc_release(uVar3);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar8);
  _objc_release(uVar6);
  local_38 = 0;
  uVar6 = (*(code *)puVar1)(param_1,"invokeRestService:params:error:",&cf_SetRemoteData,uVar3,
                            &local_38);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  lVar7 = local_38;
  if (local_38 == 0) {
    uVar8 = _objc_retain(0);
    uVar10 = (*(code *)puVar1)(uVar6,"valueForKey:",&cf_SetRemoteDataResult);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    iVar2 = (*(code *)puVar1)(uVar10,"intValue");
    _objc_release(uVar8);
    lVar12 = (long_long)iVar2;
    _objc_release(uVar10);
  }
  else {
    uVar8 = _objc_retain(local_38);
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"throwRestException:",lVar7);
    _objc_release(uVar8);
    lVar12 = 0xffffffffffffffff;
  }
  _objc_release(uVar6);
  _objc_release(uVar3);
  _objc_release(uVar5);
  _objc_release(uVar4);
  return lVar12;
}

