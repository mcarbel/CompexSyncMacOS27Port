// ============================================================================
// Function : getRemoteInfo:dID:firmwareVersionMajor:firmwareVersionMinor:firmwareCRC:moduleLibVersionMajor:moduleLibVersionMinor:moduleLibCRC:deviceLibVersionMajor:deviceLibVersionMinor:deviceLibCRC:remoteLibVersionMajor:remoteLibVersionMinor:remoteLibCRC:syncProgramVersionMajor:syncProgramVersionMinor:computerOSType:remotePaired:userID:userName:firmwareUpdate:moduleLibUpdate:deviceLibUpdate:remoteLibUpdate:syncNeeded:syncNeededPollingInterval:invalidSyncProgramVersion:syncSWSetupUrl:
// Address  : 0x10000cba3
// Signature: long long getRemoteInfo:dID:firmwareVersionMajor:firmwareVersionMinor:firmwareCRC:moduleLibVersionMajor:moduleLibVersionMinor:moduleLibCRC:deviceLibVersionMajor:deviceLibVersionMinor:deviceLibCRC:remoteLibVersionMajor:remoteLibVersionMinor:remoteLibCRC:syncProgramVersionMajor:syncProgramVersionMinor:computerOSType:remotePaired:userID:userName:firmwareUpdate:moduleLibUpdate:deviceLibUpdate:remoteLibUpdate:syncNeeded:syncNeededPollingInterval:invalidSyncProgramVersion:syncSWSetupUrl:(ID param_1, SEL param_2, ID param_3, int param_4, char param_5, char param_6, int param_7, char param_8, char param_9, int param_10, char param_11, char param_12, int param_13, char param_14, char param_15, int param_16, char param_17, char param_18, int param_19, char * param_20, ID * param_21, ID * param_22, char * param_23, char * param_24, char * param_25, char * param_26, char * param_27, int * param_28, char * param_29, ID * param_30)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autorelease@0x100017306, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0xb0 bytes */

long_long ServiceSyncClient::
          getRemoteInfo_dID_firmwareVersionMajor_firmwareVersionMinor_firmwareCRC_moduleLibVersionMajor_moduleLibVersionMinor_moduleLibCRC_deviceLibVersionMajor_deviceLibVersionMinor_deviceLibCRC_remoteLibVersionMajor_remoteLibVersionMinor_remoteLibCRC_syncProgramVersionMajor_syncProgramVersionMinor_computerOSType_remotePaired_userID_userName_firmwareUpdate_moduleLibUpdate_deviceLibUpdate_remoteLibUpdate_syncNeeded_syncNeededPollingInterval_invalidSyncProgramVersion_syncSWSetupUrl_
                    (ID param_1,SEL param_2,ID param_3,int param_4,char param_5,char param_6,
                    int param_7,char param_8,char param_9,int param_10,char param_11,char param_12,
                    int param_13,char param_14,char param_15,int param_16,char param_17,
                    char param_18,int param_19,char *param_20,ID *param_21,ID *param_22,
                    char *param_23,char *param_24,char *param_25,char *param_26,char *param_27,
                    int *param_28,char *param_29,ID *param_30)

{
  undefined *puVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ID IVar24;
  long_long lVar25;
  long local_38;
  
  uVar6 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar7 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_4);
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
  uVar8 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_5);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
  uVar9 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_6);
  uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
  uVar10 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_7);
  uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
  uVar11 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_8);
  uVar11 = _objc_retainAutoreleasedReturnValue(uVar11);
  uVar12 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_9);
  uVar12 = _objc_retainAutoreleasedReturnValue(uVar12);
  uVar13 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_10);
  uVar13 = _objc_retainAutoreleasedReturnValue(uVar13);
  uVar14 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_11);
  uVar14 = _objc_retainAutoreleasedReturnValue(uVar14);
  uVar15 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_12);
  uVar15 = _objc_retainAutoreleasedReturnValue(uVar15);
  uVar16 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_13);
  uVar16 = _objc_retainAutoreleasedReturnValue(uVar16);
  uVar17 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_14);
  uVar17 = _objc_retainAutoreleasedReturnValue(uVar17);
  uVar18 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_15);
  uVar18 = _objc_retainAutoreleasedReturnValue(uVar18);
  uVar19 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_16);
  uVar19 = _objc_retainAutoreleasedReturnValue(uVar19);
  uVar20 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_17);
  uVar20 = _objc_retainAutoreleasedReturnValue(uVar20);
  uVar21 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_18);
  uVar21 = _objc_retainAutoreleasedReturnValue(uVar21);
  uVar22 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",(undefined1)param_19)
  ;
  uVar22 = _objc_retainAutoreleasedReturnValue(uVar22);
  uVar23 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",param_3,
                             &cf_SerialNumber,uVar7,&cf_DID,uVar8,&cf_FirmwareVersionMajor,uVar9,
                             &cf_FirmwareVersionMinor,uVar10,&cf_FirmwareCRC,uVar11,
                             &cf_ModuleLibVersionMajor,uVar12,&cf_ModuleLibVersionMinor,uVar13,
                             &cf_ModuleLibCRC,uVar14,&cf_DeviceLibVersionMajor,uVar15,
                             &cf_DeviceLibVersionMinor,uVar16,&cf_DeviceLibCRC,uVar17,
                             &cf_RemoteLibVersionMajor,uVar18,&cf_RemoteLibVersionMinor,uVar19,
                             &cf_RemoteLibCRC,uVar20,&cf_SyncProgramVersionMajor,uVar21,
                             &cf_SyncProgramVersionMinor,uVar22,&cf_ComputerOSType,0);
  _objc_release(uVar6);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar23);
  _objc_release(uVar22);
  _objc_release(uVar21);
  _objc_release(uVar20);
  _objc_release(uVar19);
  _objc_release(uVar18);
  _objc_release(uVar17);
  _objc_release(uVar16);
  _objc_release(uVar15);
  _objc_release(uVar14);
  _objc_release(uVar13);
  _objc_release(uVar12);
  _objc_release(uVar11);
  _objc_release(uVar10);
  _objc_release(uVar9);
  _objc_release(uVar8);
  _objc_release(uVar7);
  local_38 = 0;
  uVar7 = (*(code *)puVar1)(param_1,"invokeRestService:params:error:",&cf_GetRemoteInfo,uVar6,
                            &local_38);
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
  lVar2 = local_38;
  if (local_38 == 0) {
    uVar8 = _objc_retain(0);
    uVar9 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_GetRemoteInfoResult);
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
    iVar4 = (*(code *)puVar1)(uVar9,"intValue");
    lVar25 = (long_long)iVar4;
    _objc_release(uVar9);
    uVar9 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_RemotePaired);
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
    cVar3 = (*(code *)puVar1)(uVar9,"boolValue");
    *param_20 = cVar3;
    _objc_release(uVar9);
    uVar9 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_UserID);
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
    uVar10 = (*(code *)puVar1)(&objc::class_t::Guid,"alloc");
    uVar10 = (*(code *)puVar1)(uVar10,"initWithString:",uVar9);
    IVar24 = _objc_autorelease(uVar10);
    *param_21 = IVar24;
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_FirmwareUpdate);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    cVar3 = (*(code *)puVar1)(uVar10,"boolValue");
    *param_23 = cVar3;
    _objc_release(uVar10);
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_ModuleLibUpdate);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    cVar3 = (*(code *)puVar1)(uVar10,"boolValue");
    *param_24 = cVar3;
    _objc_release(uVar10);
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_DeviceLibUpdate);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    cVar3 = (*(code *)puVar1)(uVar10,"boolValue");
    *param_25 = cVar3;
    _objc_release(uVar10);
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_RemoteLibUpdate);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    cVar3 = (*(code *)puVar1)(uVar10,"boolValue");
    *param_26 = cVar3;
    _objc_release(uVar10);
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_SyncNeeded);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    cVar3 = (*(code *)puVar1)(uVar10,"boolValue");
    *param_27 = cVar3;
    _objc_release(uVar10);
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_SyncNeededPoolingInterval);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    iVar5 = (*(code *)puVar1)(uVar10,"intValue");
    *param_28 = iVar5;
    _objc_release(uVar10);
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_InvalidSyncProgramVersion);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    cVar3 = (*(code *)puVar1)(uVar10,"boolValue");
    *param_29 = cVar3;
    _objc_release(uVar10);
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_UserName);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    IVar24 = _objc_autorelease(uVar10);
    *param_22 = IVar24;
    uVar10 = (*(code *)puVar1)(uVar7,"valueForKey:",&cf_SyncSWSetupURL);
    uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
    IVar24 = _objc_autorelease(uVar10);
    _objc_release(uVar8);
    *param_30 = IVar24;
    _objc_release(uVar9);
  }
  else {
    uVar8 = _objc_retain(local_38);
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"throwRestException:",lVar2);
    _objc_release(uVar8);
    lVar25 = 0xffffffffffffffff;
  }
  _objc_release(uVar7);
  _objc_release(uVar6);
  return lVar25;
}

