// ============================================================================
// Function : callbackInternetConnectivity:
// Address  : 0x10000b2e2
// Signature: void callbackInternetConnectivity:(ID param_1, SEL param_2, unsigned int param_3)
// Callees  : _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_retain@0x10001737e, _dispatch_async@0x100017408, _dispatch_get_global_queue@0x10001740e
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void AppDelegate::callbackInternetConnectivity_(ID param_1,SEL param_2,unsigned_int param_3)

{
  undefined *puVar1;
  short sVar2;
  undefined8 uVar3;
  long lVar4;
  dispatch_queue_t pdVar5;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"setInternetConnection:",param_3 == 2);
  (*(code *)puVar1)(param_1,"updateConnectionStatus");
  uVar3 = (*(code *)puVar1)(param_1,"currentDevice");
  lVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
  if (lVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(code *)puVar1)(param_1,"currentDevice");
    uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
    sVar2 = (*(code *)puVar1)(uVar3);
    _objc_release(uVar3);
    _objc_release();
    if (sVar2 != 0) goto LAB_10000b3dc;
    pdVar5 = _dispatch_get_global_queue(0,0);
    local_50 = PTR___NSConcreteStackBlock_100026070;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = FUN_10000b3f9;
    local_38 = &DAT_100026780;
    local_30 = _objc_retain(param_1);
    _dispatch_async(pdVar5,&local_50);
    uVar3 = local_30;
  }
  _objc_release(uVar3);
LAB_10000b3dc:
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"updateConnectionStatus");
  return;
}

