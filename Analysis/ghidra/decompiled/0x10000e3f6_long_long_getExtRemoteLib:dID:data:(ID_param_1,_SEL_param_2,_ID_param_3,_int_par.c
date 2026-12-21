// ============================================================================
// Function : getExtRemoteLib:dID:data:
// Address  : 0x10000e3f6
// Signature: long long getExtRemoteLib:dID:data:(ID param_1, SEL param_2, ID param_3, int param_4, ID * param_5)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autorelease@0x100017306, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x24 bytes */

long_long ServiceSyncClient::getExtRemoteLib_dID_data_
                    (ID param_1,SEL param_2,ID param_3,int param_4,ID *param_5)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ID IVar9;
  long_long lVar10;
  long local_38;
  
  uVar4 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_4);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",param_3,
                            &cf_SerialNumber,uVar5,&cf_DID,0);
  _objc_release(uVar4);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar6);
  _objc_release(uVar5);
  local_38 = 0;
  uVar5 = (*(code *)puVar1)(param_1,"invokeRestService:params:error:",&cf_GetExtRemoteLib,uVar4,
                            &local_38);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  lVar2 = local_38;
  if (local_38 == 0) {
    uVar6 = _objc_retain(0);
    uVar7 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_GetExtRemoteLibResult);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    iVar3 = (*(code *)puVar1)(uVar7,"intValue");
    lVar10 = (long_long)iVar3;
    _objc_release(uVar7);
    uVar7 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_Data);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar8 = (*(code *)puVar1)(param_1,"dataFromArrayOfBytes:",uVar7);
    uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
    IVar9 = _objc_autorelease(uVar8);
    _objc_release(uVar6);
    *param_5 = IVar9;
    _objc_release(uVar7);
  }
  else {
    uVar6 = _objc_retain(local_38);
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"throwRestException:",lVar2);
    _objc_release(uVar6);
    lVar10 = 0xffffffffffffffff;
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  return lVar10;
}

