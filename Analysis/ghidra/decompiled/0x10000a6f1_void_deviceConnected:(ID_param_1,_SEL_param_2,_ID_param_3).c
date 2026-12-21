// ============================================================================
// Function : deviceConnected:
// Address  : 0x10000a6f1
// Signature: void deviceConnected:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _dispatch_get_global_queue@0x10001740e, _objc_retain@0x10001737e, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _dispatch_async@0x100017408
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::deviceConnected_(ID param_1,SEL param_2,ID param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  dispatch_queue_t pdVar5;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  lVar2 = _objc_retain(param_3);
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"currentDevice");
  lVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
  _objc_release(lVar4);
  if (lVar4 == 0) {
    (*(code *)PTR__objc_msgSend_100026130)();
    if (*(char *)(param_1 + syncStatus) != '\0') {
      cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                        (*(undefined8 *)
                          (*(long *)(lVar2 + CpxSyncDevice::fullIdentity) +
                          CpxFullIdentity::productUID),"isEqualToString:",
                         *(undefined8 *)(param_1 + syncDeviceSerialNumber));
      if (cVar1 == '\0') goto LAB_10000a7ff;
    }
    pdVar5 = _dispatch_get_global_queue(0,0);
    local_50 = PTR___NSConcreteStackBlock_100026070;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = FUN_10000a82b;
    local_38 = &DAT_100026720;
    local_30 = _objc_retain(param_1);
    local_28 = _objc_retain(lVar2);
    _dispatch_async(pdVar5,&local_50);
    _objc_release(local_28);
    _objc_release(local_30);
  }
LAB_10000a7ff:
  _objc_release(lVar2);
  return;
}

