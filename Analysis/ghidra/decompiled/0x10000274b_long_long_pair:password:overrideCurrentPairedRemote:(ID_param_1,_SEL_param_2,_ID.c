// ============================================================================
// Function : pair:password:overrideCurrentPairedRemote:
// Address  : 0x10000274b
// Signature: long long pair:password:overrideCurrentPairedRemote:(ID param_1, SEL param_2, ID param_3, ID param_4, char param_5)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_exception_throw@0x100017336, _objc_storeStrong@0x10001739c, _objc_autorelease@0x100017306, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x24 bytes */

long_long CpxSyncDevice::pair_password_overrideCurrentPairedRemote_
                    (ID param_1,SEL param_2,ID param_3,ID param_4,char param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long_long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  cfstringStruct *pcVar14;
  cfstringStruct *pcVar15;
  undefined7 in_register_00000081;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  lVar13 = fullIdentity;
  uVar4 = _objc_retain(*(undefined8 *)
                        (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID));
  puVar1 = PTR__objc_msgSend_100026130;
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::ServiceSyncClient,"alloc");
  uVar6 = (*(code *)puVar1)(uVar5,"init");
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  lVar7 = (*(code *)puVar1)(uVar6,
                            "addRemoteLinkRequest:dID:remoteUserID:loginName:password:unpairFromOtherUser:overrideCurrentPairedRemote:validationCode:userID:userName:"
                            ,uVar4,*(undefined2 *)
                                    (*(long *)(param_1 + lVar13) + CpxFullIdentity::did),
                            *(undefined8 *)(param_1 + remoteUserID),uVar2,uVar3,1,
                            (int)CONCAT71(in_register_00000081,param_5),&local_38,&local_40,
                            &local_48);
  uVar8 = _objc_retain(local_38);
  uVar5 = local_40;
  uVar9 = _objc_retain();
  uVar10 = _objc_retain(local_48);
  puVar1 = PTR__objc_msgSend_100026130;
  if (lVar7 - 1 < 4) {
    pcVar15 = &cf_CpxInvalidCredentialsException;
    pcVar14 = &cf_Invalidcredentials;
LAB_100002a73:
    uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                      (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",pcVar15,
                       pcVar14,0);
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
    uVar5 = _objc_autorelease(uVar5);
                    /* WARNING: Subroutine does not return */
    _objc_exception_throw(uVar5);
  }
  if (lVar7 == 0) {
    uVar11 = (*(code *)PTR__objc_msgSend_100026130)
                       (&_OBJC_CLASS___NSString,"stringWithFormat:",&cf______d,uVar8,uVar4,
                        *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did));
    uVar11 = _objc_retainAutoreleasedReturnValue(uVar11);
    uVar12 = (*(code *)puVar1)(&objc::class_t::Cryptography,"hashAndSaltData:",uVar11);
    uVar12 = _objc_retainAutoreleasedReturnValue(uVar12);
    _objc_release(uVar11);
    lVar13 = (*(code *)puVar1)(uVar6,"validateRemoteLinkRequest:dID:validationData:",uVar4,
                               *(undefined2 *)
                                (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),uVar12);
    if (lVar13 != 0) {
      pcVar15 = &cf_CpxPairingException;
      pcVar14 = &cf_Errorwhilevalidatingtheremotelinkrequest_;
      goto LAB_100002a73;
    }
    *(undefined1 *)(param_1 + pairedInDatabase) = 1;
    _objc_storeStrong(_userID + param_1,uVar5);
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"updateStatus");
    _objc_release(uVar12);
    lVar7 = 0;
  }
  else if (lVar7 == 6) {
    *(undefined1 *)(param_1 + pairedInDatabase) = 1;
    _objc_storeStrong(_userID + param_1,uVar5);
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"updateStatus");
    lVar7 = 6;
  }
  _objc_release(uVar6);
  _objc_release(uVar4);
  _objc_release(uVar9);
  _objc_release(uVar10);
  _objc_release(uVar8);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return lVar7;
}

