// ============================================================================
// Function : addRemoteLinkRequest:dID:remoteUserID:loginName:password:unpairFromOtherUser:overrideCurrentPairedRemote:validationCode:userID:userName:
// Address  : 0x10000e79a
// Signature: long long addRemoteLinkRequest:dID:remoteUserID:loginName:password:unpairFromOtherUser:overrideCurrentPairedRemote:validationCode:userID:userName:(ID param_1, SEL param_2, ID param_3, int param_4, ID param_5, ID param_6, ID param_7, char param_8, char param_9, ID * param_10, ID * param_11, ID * param_12)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autorelease@0x100017306, _objc_retainAutorelease@0x100017384, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x54 bytes */

long_long ServiceSyncClient::
          addRemoteLinkRequest_dID_remoteUserID_loginName_password_unpairFromOtherUser_overrideCurrentPairedRemote_validationCode_userID_userName_
                    (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5,ID param_6,ID param_7,
                    char param_8,char param_9,ID *param_10,ID *param_11,ID *param_12)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  ID IVar13;
  long_long lVar14;
  undefined8 local_38;
  
  uVar4 = _objc_retain(param_3);
  uVar5 = _objc_retain(param_5);
  uVar6 = _objc_retain(param_6);
  uVar7 = _objc_retain(param_7);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar8 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_4);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
  uVar9 = (*(code *)puVar1)(param_5,"stringValue");
  _objc_release(uVar5);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar9);
  uVar9 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithBool:",(int)param_8);
  uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
  uVar10 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithBool:",(int)param_9);
  uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
  uVar11 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",param_3,
                             &cf_SerialNumber,uVar8,&cf_DID,uVar5,&cf_RemoteUserID,uVar6,
                             &cf_LoginName,uVar7,&cf_Password,uVar9,&cf_UnpairFromOtherUser,uVar10,
                             &cf_OverrideCurrentPairedRemote,0);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar4);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar11);
  _objc_release(uVar10);
  _objc_release(uVar9);
  _objc_release(uVar5);
  _objc_release(uVar8);
  local_38 = 0;
  uVar5 = (*(code *)puVar1)(param_1,"invokeRestService:params:error:",&cf_AddRemoteLinkRequest,uVar4
                            ,&local_38);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  lVar12 = _objc_retain(local_38);
  if (lVar12 == 0) {
    uVar6 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_AddRemoteLinkRequestResult);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    iVar3 = (*(code *)puVar1)(uVar6,"intValue");
    _objc_release(uVar6);
    uVar6 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_ValidationCode);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"class");
    cVar2 = (*(code *)puVar1)(uVar6,"isKindOfClass:",uVar7);
    _objc_release(uVar6);
    if (cVar2 == '\0') {
      _objc_retainAutorelease(&cf___);
      *param_10 = (ID)&cf___;
    }
    else {
      uVar6 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_ValidationCode);
      uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
      uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithString:",uVar6);
      uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
      IVar13 = _objc_autorelease(uVar7);
      *param_10 = IVar13;
      _objc_release(uVar6);
    }
    uVar6 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_UserID);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = (*(code *)puVar1)(&objc::class_t::Guid,"alloc");
    uVar7 = (*(code *)puVar1)(uVar7,"initWithString:",uVar6);
    IVar13 = _objc_autorelease(uVar7);
    *param_11 = IVar13;
    uVar7 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_UserName);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar8 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"class");
    cVar2 = (*(code *)puVar1)(uVar7,"isKindOfClass:",uVar8);
    _objc_release(uVar7);
    if (cVar2 == '\0') {
      _objc_retainAutorelease(&cf___);
      *param_12 = (ID)&cf___;
    }
    else {
      uVar7 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_UserName);
      uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
      uVar8 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithString:",uVar7);
      uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
      IVar13 = _objc_autorelease(uVar8);
      *param_12 = IVar13;
      _objc_release(uVar7);
    }
    lVar14 = (long_long)iVar3;
    _objc_release(uVar6);
  }
  else {
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"throwRestException:",lVar12);
    lVar14 = 0xffffffffffffffff;
  }
  _objc_release(uVar5);
  _objc_release(lVar12);
  _objc_release(uVar4);
  return lVar14;
}

