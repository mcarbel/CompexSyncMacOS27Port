// ============================================================================
// Function : getDatabaseInfo
// Address  : 0x100002335
// Signature: void getDatabaseInfo(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::getDatabaseInfo(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  char local_38 [4];
  char local_34 [4];
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"getMajorMinorVersion:minorVersion:",local_34,local_38);
  _objc_release(uVar2);
  uVar2 = (*(code *)puVar1)(&objc::class_t::ServiceSyncClient,"alloc");
  uVar3 = (*(code *)puVar1)(uVar2,"init");
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  lVar4 = (*(code *)puVar1)(uVar3,
                            "getRemoteInfo:dID:firmwareVersionMajor:firmwareVersionMinor:firmwareCRC:moduleLibVersionMajor:moduleLibVersionMinor:moduleLibCRC:deviceLibVersionMajor:deviceLibVersionMinor:deviceLibCRC:remoteLibVersionMajor:remoteLibVersionMinor:remoteLibCRC:syncProgramVersionMajor:syncProgramVersionMinor:computerOSType:remotePaired:userID:userName:firmwareUpdate:moduleLibUpdate:deviceLibUpdate:remoteLibUpdate:syncNeeded:syncNeededPollingInterval:invalidSyncProgramVersion:syncSWSetupUrl:"
                            ,*(undefined8 *)
                              (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::productUID),
                            *(undefined2 *)
                             (*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did),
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
                            *(undefined4 *)(param_1 + 0x14 + deviceVersion),(int)local_34[0],
                            (int)local_38[0],2,pairedInDatabase + param_1,&local_40,&local_48,
                            firmwareUpdate + param_1,moduleLibUpdate + param_1,
                            deviceLibUpdate + param_1,remoteLibUpdate + param_1,syncNeeded + param_1
                            ,syncNeededPollingInterval + param_1,invalidSyncProgramVersion + param_1
                            ,&local_50);
  uVar8 = local_40;
  uVar2 = local_48;
  uVar5 = _objc_retain(local_40);
  uVar6 = _objc_retain(uVar2);
  uVar7 = _objc_retain(local_50);
  (*(code *)puVar1)(param_1,"setUserID:",uVar8);
  uVar2 = *(undefined8 *)(param_1 + syncSWSetupUrl);
  *(undefined8 *)(param_1 + syncSWSetupUrl) = uVar7;
  uVar8 = _objc_retain(uVar7);
  _objc_release(uVar2);
  uVar2 = *(undefined8 *)(param_1 + userName);
  *(undefined8 *)(param_1 + userName) = uVar6;
  uVar6 = _objc_retain(uVar6);
  _objc_release(uVar2);
  *(bool *)(param_1 + databaseCompatible) = lVar4 == 0;
  *(undefined1 *)(param_1 + databaseInfoLoaded) = 1;
  (*(code *)puVar1)(param_1,"updateDeviceStatus");
  _objc_release(uVar8);
  _objc_release(uVar3);
  _objc_release(uVar6);
  _objc_release(uVar5);
  return;
}

