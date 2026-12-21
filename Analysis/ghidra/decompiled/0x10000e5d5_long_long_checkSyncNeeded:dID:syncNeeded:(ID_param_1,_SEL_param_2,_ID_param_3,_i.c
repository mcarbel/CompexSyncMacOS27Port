// ============================================================================
// Function : checkSyncNeeded:dID:syncNeeded:
// Address  : 0x10000e5d5
// Signature: long long checkSyncNeeded:dID:syncNeeded:(ID param_1, SEL param_2, ID param_3, int param_4, char * param_5)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x24 bytes */

long_long ServiceSyncClient::checkSyncNeeded_dID_syncNeeded_
                    (ID param_1,SEL param_2,ID param_3,int param_4,char *param_5)

{
  undefined *puVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long_long lVar9;
  long local_38;
  
  uVar5 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_4);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",param_3,
                            &cf_SerialNumber,uVar6,&cf_DID,0);
  _objc_release(uVar5);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar7);
  _objc_release(uVar6);
  local_38 = 0;
  uVar6 = (*(code *)puVar1)(param_1,"invokeRestService:params:error:",&cf_CheckSyncNeeded,uVar5,
                            &local_38);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  lVar2 = local_38;
  if (local_38 == 0) {
    uVar7 = _objc_retain(0);
    uVar8 = (*(code *)puVar1)(uVar6,"valueForKey:",&cf_CheckSyncNeededResult);
    uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
    iVar4 = (*(code *)puVar1)(uVar8,"intValue");
    lVar9 = (long_long)iVar4;
    _objc_release(uVar8);
    uVar8 = (*(code *)puVar1)(uVar6,"valueForKey:",&cf_SyncNeeded);
    uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
    cVar3 = (*(code *)puVar1)(uVar8,"boolValue");
    _objc_release(uVar7);
    *param_5 = cVar3;
    _objc_release(uVar8);
  }
  else {
    uVar7 = _objc_retain(local_38);
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"throwRestException:",lVar2);
    _objc_release(uVar7);
    lVar9 = 0xffffffffffffffff;
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  return lVar9;
}

