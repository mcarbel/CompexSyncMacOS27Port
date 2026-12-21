// ============================================================================
// Function : getSyncData:
// Address  : 0x100002e70
// Signature: ID getSyncData:(ID param_1, SEL param_2, char param_3)
// Callees  : _objc_retain@0x10001737e, _objc_autoreleaseReturnValue@0x10001730c, _objc_release@0x100017378, _objc_exception_throw@0x100017336, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autorelease@0x100017306
// ============================================================================

/* Function Stack Size: 0x14 bytes */

ID CpxSyncDevice::getSyncData_(ID param_1,SEL param_2,char param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ID IVar7;
  cfstringStruct *pcVar8;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  puVar2 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"getDatabaseInfo");
  uVar3 = (*(code *)puVar2)(&objc::class_t::ServiceSyncClient,"alloc");
  uVar3 = (*(code *)puVar2)(uVar3,"init");
  uVar4 = (*(code *)puVar2)(&objc::class_t::SyncData,"alloc");
  lVar5 = (*(code *)puVar2)(uVar4,"init");
  if (*(char *)(param_1 + firmwareUpdate) != '\0' || param_3 != '\0') {
    local_38 = 0;
    lVar6 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar3,"getFirmware:dID:data:",
                       *(undefined8 *)
                        (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID),
                       *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),
                       &local_38);
    uVar4 = _objc_retain(local_38);
    if (lVar6 != 0) {
      pcVar8 = &cf_Errorwhilegetsyncdata_firmware__;
      goto LAB_10000315b;
    }
    uVar1 = *(undefined8 *)(lVar5 + SyncData::firmware);
    *(undefined8 *)(lVar5 + SyncData::firmware) = uVar4;
    _objc_release(uVar1);
  }
  if (*(char *)(param_1 + moduleLibUpdate) != '\0' || param_3 != '\0') {
    local_40 = 0;
    lVar6 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar3,"getModuleLib:dID:data:",
                       *(undefined8 *)
                        (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID),
                       *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),
                       &local_40);
    uVar4 = _objc_retain(local_40);
    if (lVar6 != 0) {
      pcVar8 = &cf_Errorwhilegetsyncdata_moduleLib__;
      goto LAB_10000315b;
    }
    uVar1 = *(undefined8 *)(lVar5 + SyncData::moduleLib);
    *(undefined8 *)(lVar5 + SyncData::moduleLib) = uVar4;
    _objc_release(uVar1);
  }
  if (*(char *)(param_1 + deviceLibUpdate) != '\0' || param_3 != '\0') {
    local_48 = 0;
    lVar6 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar3,"getDeviceLib:dID:data:",
                       *(undefined8 *)
                        (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID),
                       *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),
                       &local_48);
    uVar4 = _objc_retain(local_48);
    if (lVar6 != 0) {
      pcVar8 = &cf_Errorwhilegetsyncdata_deviceLib__;
      goto LAB_10000315b;
    }
    uVar1 = *(undefined8 *)(lVar5 + SyncData::deviceLib);
    *(undefined8 *)(lVar5 + SyncData::deviceLib) = uVar4;
    _objc_release(uVar1);
  }
  if (param_3 != '\0' || *(char *)(param_1 + remoteLibUpdate) != '\0') {
    local_50 = 0;
    lVar6 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar3,"getRemoteLib:dID:data:",
                       *(undefined8 *)
                        (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID),
                       *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),
                       &local_50);
    uVar4 = _objc_retain(local_50);
    if (lVar6 != 0) {
      pcVar8 = &cf_Errorwhilegetsyncdata_remoteLib__;
LAB_10000315b:
      uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                        (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                         &cf_CpxSyncException,pcVar8,0);
      uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
      uVar3 = _objc_autorelease(uVar3);
                    /* WARNING: Subroutine does not return */
      _objc_exception_throw(uVar3);
    }
    uVar1 = *(undefined8 *)(lVar5 + SyncData::remoteLib);
    *(undefined8 *)(lVar5 + SyncData::remoteLib) = uVar4;
    _objc_release(uVar1);
  }
  _objc_release(uVar3);
  IVar7 = _objc_autoreleaseReturnValue(lVar5);
  return IVar7;
}

