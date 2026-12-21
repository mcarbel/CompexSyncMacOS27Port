// ============================================================================
// Function : sync:
// Address  : 0x1000031a2
// Signature: short sync:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_exception_throw@0x100017336, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autorelease@0x100017306, _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_storeStrong@0x10001739c, _objc_msgSend_stret@0x10001736c
// ============================================================================

/* Function Stack Size: 0x18 bytes */

short CpxSyncDevice::sync_(ID param_1,SEL param_2,ID param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  short sVar9;
  char local_70 [4];
  char local_6c [4];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_38;
  
  lVar2 = _objc_retain(param_3);
  (*(code *)PTR__objc_msgSend_100026130)
            (&objc::class_t::CpxLogger,"traceVerbose:",&cf_Startsynchronization);
  lVar7 = pairedInDatabase;
  if (*(char *)(param_1 + pairedInDatabase) == '\0') {
    cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                      (*(undefined8 *)(param_1 + remoteUserID),"isEmpty");
    sVar9 = 2;
    if (cVar1 == '\0') goto LAB_10000387f;
  }
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::ServiceSyncClient,"alloc");
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"init");
  if (*(char *)(param_1 + lVar7) != '\0') {
    cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                      (*(undefined8 *)(param_1 + remoteUserID),"isEqual:",
                       *(undefined8 *)(param_1 + _userID));
    if (cVar1 != '\0') {
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableArray,"alloc");
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"init");
      lVar7 = rsFunctions;
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                        (*(undefined8 *)(param_1 + rsFunctions),"uploadLiveRecordsWPro:",3);
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      (*(code *)PTR__objc_msgSend_100026130)(uVar4,"addObjectsFromArray:",uVar5);
      _objc_release(uVar5);
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                        (*(undefined8 *)(param_1 + lVar7),"uploadLiveRecordsWPro:",4);
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      (*(code *)PTR__objc_msgSend_100026130)(uVar4,"addObjectsFromArray:",uVar5);
      _objc_release(uVar5);
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                        (*(undefined8 *)(param_1 + lVar7),"uploadLiveRecordsWPro:",5);
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      (*(code *)PTR__objc_msgSend_100026130)(uVar4,"addObjectsFromArray:",uVar5);
      _objc_release(uVar5);
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                        (*(undefined8 *)(param_1 + lVar7),"uploadLiveRecordsWPro:",6);
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      (*(code *)PTR__objc_msgSend_100026130)(uVar4,"addObjectsFromArray:",uVar5);
      _objc_release(uVar5);
      lVar6 = (*(code *)PTR__objc_msgSend_100026130)
                        (uVar3,"setRemoteData:dID:liveRecords:",
                         *(undefined8 *)
                          (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID),
                         *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),
                         uVar4);
      if (lVar6 != 0) {
        uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                          (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                           &cf_CpxSyncException,&cf_Errorwhilesynctheremote_,0);
        uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
        uVar3 = _objc_autorelease(uVar3);
                    /* WARNING: Subroutine does not return */
        _objc_exception_throw(uVar3);
      }
      (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lVar7),"eraseLiveRecords");
      _objc_release(uVar4);
    }
  }
  if ((*(char *)(param_1 + firmwareUpdate) == '\0') || (*(long *)(lVar2 + SyncData::firmware) == 0))
  {
LAB_100003422:
    lVar7 = moduleLibUpdate;
    if ((*(char *)(param_1 + moduleLibUpdate) != '\0') &&
       (*(long *)(lVar2 + SyncData::moduleLib) != 0)) {
      cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                        (&objc::class_t::CpxPreferences,"disableLibUpdate");
      if (cVar1 == '\0') {
        (*(code *)PTR__objc_msgSend_100026130)
                  (&objc::class_t::CpxLogger,"traceVerbose:",&cf_UpdateModulelib);
        (*(code *)PTR__objc_msgSend_100026130)
                  (*(undefined8 *)(param_1 + rsFunctions),"updateModuleLib:",
                   *(undefined8 *)(lVar2 + SyncData::moduleLib));
        *(undefined1 *)(param_1 + lVar7) = 0;
      }
    }
    lVar7 = deviceLibUpdate;
    if ((*(char *)(param_1 + deviceLibUpdate) != '\0') &&
       (*(long *)(lVar2 + SyncData::deviceLib) != 0)) {
      cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                        (&objc::class_t::CpxPreferences,"disableLibUpdate");
      if (cVar1 == '\0') {
        (*(code *)PTR__objc_msgSend_100026130)
                  (&objc::class_t::CpxLogger,"traceVerbose:",&cf_UpdateDevicelib);
        (*(code *)PTR__objc_msgSend_100026130)
                  (*(undefined8 *)(param_1 + rsFunctions),"updateDeviceLib:",
                   *(undefined8 *)(lVar2 + SyncData::deviceLib));
        *(undefined1 *)(param_1 + lVar7) = 0;
      }
    }
    lVar7 = remoteLibUpdate;
    if ((*(char *)(param_1 + remoteLibUpdate) != '\0') &&
       (*(long *)(lVar2 + SyncData::remoteLib) != 0)) {
      cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                        (&objc::class_t::CpxPreferences,"disableLibUpdate");
      if (cVar1 == '\0') {
        (*(code *)PTR__objc_msgSend_100026130)
                  (&objc::class_t::CpxLogger,"traceVerbose:",&cf_UpdateRemotelib);
        (*(code *)PTR__objc_msgSend_100026130)
                  (*(undefined8 *)(param_1 + rsFunctions),"updateRemoteLib:",
                   *(undefined8 *)(lVar2 + SyncData::remoteLib));
        *(undefined1 *)(param_1 + lVar7) = 0;
      }
    }
    local_38 = 0;
    lVar7 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar3,"getExtRemoteLib:dID:data:",
                       *(undefined8 *)
                        (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID),
                       *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),
                       &local_38);
    lVar6 = _objc_retain(local_38);
    if (lVar7 != 0) {
      uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                        (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                         &cf_CpxSyncException,&cf_Errorwhilesynctheremote_extRemoteLib__,0);
      uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
      uVar3 = _objc_autorelease(uVar3);
                    /* WARNING: Subroutine does not return */
      _objc_exception_throw(uVar3);
    }
    if (lVar6 != 0) {
      (*(code *)PTR__objc_msgSend_100026130)
                (&objc::class_t::CpxLogger,"traceVerbose:",&cf_Updateextremotelib);
      (*(code *)PTR__objc_msgSend_100026130)
                (*(undefined8 *)(param_1 + rsFunctions),"updateExtRemoteLib:",lVar6);
    }
    lVar7 = _userID;
    cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                      (*(undefined8 *)(param_1 + remoteUserID),"isEqual:",
                       *(undefined8 *)(param_1 + _userID));
    if (cVar1 == '\0') {
      (*(code *)PTR__objc_msgSend_100026130)
                (*(undefined8 *)(param_1 + rsFunctions),"setRemoteUserID:",
                 *(undefined8 *)(param_1 + lVar7));
      _objc_storeStrong(remoteUserID + param_1,*(undefined8 *)(param_1 + lVar7));
    }
    lVar7 = rsFunctions;
    (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + rsFunctions),"setDeviceTime");
    if (*(long *)(param_1 + lVar7) == 0) {
      local_58 = 0;
      uStack_50 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_48 = 0;
    }
    else {
      _objc_msgSend_stret(&local_68,*(long *)(param_1 + lVar7),"getVersions");
    }
    puVar8 = (undefined8 *)(deviceVersion + param_1);
    puVar8[4] = local_48;
    puVar8[3] = uStack_50;
    puVar8[2] = local_58;
    puVar8[1] = uStack_60;
    *puVar8 = local_68;
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"updateStatus");
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    (*(code *)PTR__objc_msgSend_100026130)
              (uVar4,"getMajorMinorVersion:minorVersion:",local_6c,local_70);
    _objc_release(uVar4);
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"getOsVersion");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    lVar7 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar3,
                       "setRemoteSyncProcessInfo:dID:firmwareVersionMajor:firmwareVersionMinor:firmwareCRC:moduleLibVersionMajor:moduleLibVersionMinor:moduleLibCRC:deviceLibVersionMajor:deviceLibVersionMinor:deviceLibCRC:remoteLibVersionMajor:remoteLibVersionMinor:remoteLibCRC:computerOSType:computerOSVersion:syncProgramVersionMajor:syncProgramVersionMinor:"
                       ,*(undefined8 *)
                         (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID),
                       *(undefined2 *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),
                       (int)*(char *)(param_1 + deviceVersion),
                       (int)*(char *)(param_1 + 1 + deviceVersion),
                       *(undefined4 *)(param_1 + 4 + deviceVersion),
                       (int)*(char *)(param_1 + 0x20 + deviceVersion),
                       (int)*(char *)(param_1 + 0x21 + deviceVersion),
                       *(undefined4 *)(param_1 + 0x24 + deviceVersion),
                       (int)*(char *)(param_1 + 8 + deviceVersion),
                       (int)*(char *)(param_1 + 9 + deviceVersion),
                       *(undefined4 *)(param_1 + 0xc + deviceVersion),
                       (int)*(char *)(param_1 + 0x10 + deviceVersion),
                       (int)*(char *)(param_1 + 0x11 + deviceVersion),
                       *(undefined4 *)(param_1 + 0x14 + deviceVersion),2,uVar4,(int)local_6c[0],
                       (int)local_70[0]);
    if (lVar7 != 0) {
      uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                        (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                         &cf_CpxSyncException,&cf_Errorwhilesynctheremote_setRemoteSyncProcessInfo__
                         ,0);
      uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
      uVar3 = _objc_autorelease(uVar3);
                    /* WARNING: Subroutine does not return */
      _objc_exception_throw(uVar3);
    }
    _objc_release(uVar4);
    _objc_release(lVar6);
    sVar9 = 0;
  }
  else {
    cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                      (&objc::class_t::CpxPreferences,"disableFirmwareUpdate");
    if (cVar1 != '\0') goto LAB_100003422;
    (*(code *)PTR__objc_msgSend_100026130)
              (&objc::class_t::CpxLogger,"traceVerbose:",&cf_Updatefirmware);
    sVar9 = 1;
    (*(code *)PTR__objc_msgSend_100026130)
              (*(undefined8 *)(param_1 + rsFunctions),"updateFirmware:",
               *(undefined8 *)(lVar2 + SyncData::firmware));
  }
  _objc_release(uVar3);
LAB_10000387f:
  _objc_release(lVar2);
  return sVar9;
}

