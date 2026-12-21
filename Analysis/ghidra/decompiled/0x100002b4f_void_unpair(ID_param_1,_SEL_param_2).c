// ============================================================================
// Function : unpair
// Address  : 0x100002b4f
// Signature: void unpair(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autorelease@0x100017306, _objc_exception_throw@0x100017336, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::unpair(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_38;
  
  lVar4 = fullIdentity;
  uVar2 = _objc_retain(*(undefined8 *)
                        (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID));
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::ServiceSyncClient,"alloc");
  uVar3 = (*(code *)puVar1)(uVar3,"init");
  local_38 = 0;
  lVar4 = (*(code *)puVar1)(uVar3,"deleteRemoteLinkRequest:dID:validationCode:",uVar2,
                            *(undefined2 *)(*(long *)(param_1 + lVar4) + CpxFullIdentity::did),
                            &local_38);
  uVar5 = _objc_retain(local_38);
  puVar1 = PTR__objc_msgSend_100026130;
  if (lVar4 == 0) {
    uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                      (&_OBJC_CLASS___NSString,"stringWithFormat:",&cf______d,uVar5,uVar2,
                       *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did));
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = (*(code *)puVar1)(&objc::class_t::Cryptography,"hashAndSaltData:",uVar6);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    _objc_release(uVar6);
    lVar4 = (*(code *)puVar1)(uVar3,"validateDeleteRemoteLinkRequest:dID:validationData:",uVar2,
                              *(undefined2 *)
                               (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),uVar7);
    if (lVar4 != 0) {
      uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                        (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                         &cf_CpxUnpairingException,&cf_Errorwhilevalidatingtheremotelinkrequest_,0);
      uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
      uVar2 = _objc_autorelease(uVar2);
                    /* WARNING: Subroutine does not return */
      _objc_exception_throw(uVar2);
    }
    *(undefined1 *)(param_1 + pairedInDatabase) = 0;
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"updateStatus");
    _objc_release(uVar7);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar5);
  return;
}

