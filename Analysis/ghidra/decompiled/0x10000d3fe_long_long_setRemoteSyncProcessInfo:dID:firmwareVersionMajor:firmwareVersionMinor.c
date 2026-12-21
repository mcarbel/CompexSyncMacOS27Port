// ============================================================================
// Function : setRemoteSyncProcessInfo:dID:firmwareVersionMajor:firmwareVersionMinor:firmwareCRC:moduleLibVersionMajor:moduleLibVersionMinor:moduleLibCRC:deviceLibVersionMajor:deviceLibVersionMinor:deviceLibCRC:remoteLibVersionMajor:remoteLibVersionMinor:remoteLibCRC:computerOSType:computerOSVersion:syncProgramVersionMajor:syncProgramVersionMinor:
// Address  : 0x10000d3fe
// Signature: long long setRemoteSyncProcessInfo:dID:firmwareVersionMajor:firmwareVersionMinor:firmwareCRC:moduleLibVersionMajor:moduleLibVersionMinor:moduleLibCRC:deviceLibVersionMajor:deviceLibVersionMinor:deviceLibCRC:remoteLibVersionMajor:remoteLibVersionMinor:remoteLibCRC:computerOSType:computerOSVersion:syncProgramVersionMajor:syncProgramVersionMinor:(ID param_1, SEL param_2, ID param_3, int param_4, char param_5, char param_6, int param_7, char param_8, char param_9, int param_10, char param_11, char param_12, int param_13, char param_14, char param_15, int param_16, int param_17, ID param_18, char param_19, char param_20)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x60 bytes */

long_long ServiceSyncClient::
          setRemoteSyncProcessInfo_dID_firmwareVersionMajor_firmwareVersionMinor_firmwareCRC_moduleLibVersionMajor_moduleLibVersionMinor_moduleLibCRC_deviceLibVersionMajor_deviceLibVersionMinor_deviceLibCRC_remoteLibVersionMajor_remoteLibVersionMinor_remoteLibCRC_computerOSType_computerOSVersion_syncProgramVersionMajor_syncProgramVersionMinor_
                    (ID param_1,SEL param_2,ID param_3,int param_4,char param_5,char param_6,
                    int param_7,char param_8,char param_9,int param_10,char param_11,char param_12,
                    int param_13,char param_14,char param_15,int param_16,int param_17,ID param_18,
                    char param_19,char param_20)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  long_long lVar23;
  long local_38;
  
  uVar4 = _objc_retain(param_3);
  uVar5 = _objc_retain(param_18);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_4);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_5);
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
  uVar8 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_6);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
  uVar9 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_7);
  uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
  uVar10 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_8);
  uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
  uVar11 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_9);
  uVar11 = _objc_retainAutoreleasedReturnValue(uVar11);
  uVar12 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_10);
  uVar12 = _objc_retainAutoreleasedReturnValue(uVar12);
  uVar13 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_11);
  uVar13 = _objc_retainAutoreleasedReturnValue(uVar13);
  uVar14 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_12);
  uVar14 = _objc_retainAutoreleasedReturnValue(uVar14);
  uVar15 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_13);
  uVar15 = _objc_retainAutoreleasedReturnValue(uVar15);
  uVar16 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_14);
  uVar16 = _objc_retainAutoreleasedReturnValue(uVar16);
  uVar17 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_15);
  uVar17 = _objc_retainAutoreleasedReturnValue(uVar17);
  uVar18 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_16);
  uVar18 = _objc_retainAutoreleasedReturnValue(uVar18);
  uVar19 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithInt:",param_17);
  uVar19 = _objc_retainAutoreleasedReturnValue(uVar19);
  uVar20 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_19);
  uVar20 = _objc_retainAutoreleasedReturnValue(uVar20);
  uVar21 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedChar:",param_20);
  uVar21 = _objc_retainAutoreleasedReturnValue(uVar21);
  uVar22 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",param_3,
                             &cf_SerialNumber,uVar6,&cf_DID,uVar7,&cf_FirmwareVersionMajor,uVar8,
                             &cf_FirmwareVersionMinor,uVar9,&cf_FirmwareCRC,uVar10,
                             &cf_ModuleLibVersionMajor,uVar11,&cf_ModuleLibVersionMinor,uVar12,
                             &cf_ModuleLibCRC,uVar13,&cf_DeviceLibVersionMajor,uVar14,
                             &cf_DeviceLibVersionMinor,uVar15,&cf_DeviceLibCRC,uVar16,
                             &cf_RemoteLibVersionMajor,uVar17,&cf_RemoteLibVersionMinor,uVar18,
                             &cf_RemoteLibCRC,uVar19,&cf_ComputerOSType,uVar5,&cf_ComputerOSVersion,
                             uVar20,&cf_SyncProgramVersionMajor,uVar21,&cf_SyncProgramVersionMinor,0
                            );
  _objc_release(uVar5);
  _objc_release(uVar4);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar22);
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
  _objc_release(uVar6);
  local_38 = 0;
  uVar5 = (*(code *)puVar1)(param_1,"invokeRestService:params:error:",&cf_SetRemoteSyncProcessInfo,
                            uVar4,&local_38);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  lVar2 = local_38;
  if (local_38 == 0) {
    uVar6 = _objc_retain(0);
    uVar7 = (*(code *)puVar1)(uVar5,"valueForKey:",&cf_SetRemoteSyncProcessInfoResult);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    iVar3 = (*(code *)puVar1)(uVar7,"intValue");
    _objc_release(uVar6);
    lVar23 = (long_long)iVar3;
    _objc_release(uVar7);
  }
  else {
    uVar6 = _objc_retain(local_38);
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"throwRestException:",lVar2);
    _objc_release(uVar6);
    lVar23 = 0xffffffffffffffff;
  }
  _objc_release(uVar5);
  _objc_release(uVar4);
  return lVar23;
}

