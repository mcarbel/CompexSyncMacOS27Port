// ============================================================================
// Function : initNewDeviceAsync:
// Address  : 0x100010032
// Signature: void initNewDeviceAsync:(ID param_1, SEL param_2, __IOHIDDevice * param_3)
// Callees  : _objc_retain@0x10001737e, _dispatch_async@0x100017408, _objc_enumerationMutation@0x10001732a, _objc_release@0x100017378, ___stack_chk_fail@0x1000173de, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxSyncDevices::initNewDeviceAsync_(ID param_1,SEL param_2,__IOHIDDevice *param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined *local_128;
  undefined4 local_120;
  undefined4 local_11c;
  code *local_118;
  undefined *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  long lStack_f0;
  long *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  puVar2 = PTR__objc_msgSend_100026130;
  local_38 = *(long *)PTR____stack_chk_guard_100026080;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CpxSyncDevice,"alloc");
  uVar3 = (*(code *)puVar2)(uVar3,"initWithPortName:",param_3);
  lVar1 = devicesLock;
  (*(code *)puVar2)(*(undefined8 *)(param_1 + devicesLock),"lock");
  (*(code *)puVar2)(*(undefined8 *)(param_1 + devices),"addObject:",uVar3);
  (*(code *)puVar2)(*(undefined8 *)(param_1 + lVar1),"unlock");
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (long *)0x0;
  uStack_e0 = 0;
  local_f8 = 0;
  lStack_f0 = 0;
  uVar4 = _objc_retain(*(undefined8 *)(param_1 + delegates));
  uVar5 = (*(code *)puVar2)(uVar4,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8,
                            0x10);
  puVar2 = PTR___dispatch_main_q_100026090;
  if (uVar5 != 0) {
    lVar1 = *local_e8;
    do {
      uVar6 = 0;
      do {
        if (*local_e8 != lVar1) {
          _objc_enumerationMutation(uVar4);
        }
        local_128 = PTR___NSConcreteStackBlock_100026070;
        local_120 = 0xc2000000;
        local_11c = 0;
        local_118 = FUN_1000102f3;
        local_110 = &DAT_1000267b0;
        local_108 = _objc_retain(*(undefined8 *)(lStack_f0 + uVar6 * 8));
        local_100 = _objc_retain(uVar3);
        _dispatch_async(puVar2,&local_128);
        _objc_release(local_100);
        _objc_release(local_108);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                        (uVar4,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8,0x10)
      ;
    } while (uVar5 != 0);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_100026080 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

