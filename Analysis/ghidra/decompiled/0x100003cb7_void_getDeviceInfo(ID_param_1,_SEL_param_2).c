// ============================================================================
// Function : getDeviceInfo
// Address  : 0x100003cb7
// Signature: void getDeviceInfo(ID param_1, SEL param_2)
// Callees  : _objc_msgSend_stret@0x10001736c, _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::getDeviceInfo(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar4 = rsFunctions;
  puVar3 = PTR__objc_msgSend_100026130;
  uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + rsFunctions),"getFullIdentity");
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar6);
  uVar6 = *(undefined8 *)(param_1 + fullIdentity);
  *(undefined8 *)(param_1 + fullIdentity) = uVar7;
  _objc_release(uVar6);
  cVar5 = (*(code *)puVar3)(param_1,"isCompatible");
  if (cVar5 != '\0') {
    puVar1 = (undefined8 *)(param_1 + deviceVersion);
    lVar2 = *(long *)(param_1 + lVar4);
    if (lVar2 == 0) {
      local_48 = 0;
      uStack_40 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_38 = 0;
    }
    else {
      _objc_msgSend_stret(&local_58,lVar2,"getVersions");
    }
    lVar2 = deviceVersion;
    puVar1[4] = local_38;
    puVar1[3] = uStack_40;
    puVar1[2] = local_48;
    puVar1[1] = uStack_50;
    *puVar1 = local_58;
    cVar5 = *(char *)(param_1 + lVar2);
    if ((1 < (byte)(cVar5 - 1U)) && ((cVar5 != '\x03' || (6 < *(byte *)(lVar2 + 1 + param_1))))) {
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                        (*(undefined8 *)(param_1 + lVar4),"getRemoteUserID");
      uVar7 = _objc_retainAutoreleasedReturnValue(uVar6);
      uVar6 = *(undefined8 *)(param_1 + remoteUserID);
      *(undefined8 *)(param_1 + remoteUserID) = uVar7;
      _objc_release(uVar6);
    }
  }
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"updateDeviceStatus");
  return;
}

