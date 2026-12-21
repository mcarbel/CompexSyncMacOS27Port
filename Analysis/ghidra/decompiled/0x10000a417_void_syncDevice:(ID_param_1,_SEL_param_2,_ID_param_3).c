// ============================================================================
// Function : syncDevice:
// Address  : 0x10000a417
// Signature: void syncDevice:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _dispatch_async@0x100017408, _dispatch_get_global_queue@0x10001740e
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::syncDevice_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_40;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  undefined *local_28;
  undefined8 local_20;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_40 = PTR___NSConcreteStackBlock_100026070;
  local_38 = 0xc2000000;
  local_34 = 0;
  local_30 = FUN_10000a48a;
  local_28 = &DAT_1000266f0;
  local_20 = _objc_retain(param_1);
  _dispatch_async(pdVar1,&local_40);
  _objc_release(local_20);
  return;
}

