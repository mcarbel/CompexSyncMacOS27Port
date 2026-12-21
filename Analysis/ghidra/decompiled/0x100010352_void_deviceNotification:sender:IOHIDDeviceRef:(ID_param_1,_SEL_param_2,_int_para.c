// ============================================================================
// Function : deviceNotification:sender:IOHIDDeviceRef:
// Address  : 0x100010352
// Signature: void deviceNotification:sender:IOHIDDeviceRef:(ID param_1, SEL param_2, int param_3, void * param_4, __IOHIDDevice * param_5)
// Callees  : _objc_retain@0x10001737e, _objc_release@0x100017378, _objc_enumerationMutation@0x10001732a, _dispatch_async@0x100017408, ___stack_chk_fail@0x1000173de, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x24 bytes */

void CpxSyncDevices::deviceNotification_sender_IOHIDDeviceRef_
               (ID param_1,SEL param_2,int param_3,void *param_4,__IOHIDDevice *param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined4 in_register_00000014;
  long lVar5;
  ulong uVar6;
  undefined *local_1e8;
  undefined4 local_1e0;
  undefined4 local_1dc;
  code *local_1d8;
  undefined *local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  long lStack_1b0;
  long *local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  long lStack_170;
  long *local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138 [128];
  undefined1 local_b8 [128];
  long local_38;
  
  puVar1 = PTR__objc_msgSend_100026130;
  local_38 = *(long *)PTR____stack_chk_guard_100026080;
  (*(code *)PTR__objc_msgSend_100026130)
            (*(undefined8 *)(param_1 + devicesLock),"lock",CONCAT44(in_register_00000014,param_3));
  local_148 = 0;
  uStack_140 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_168 = (long *)0x0;
  uStack_160 = 0;
  local_178 = 0;
  lStack_170 = 0;
  uVar2 = _objc_retain(*(undefined8 *)(param_1 + devices));
  uVar3 = (*(code *)puVar1)(uVar2,"countByEnumeratingWithState:objects:count:",&local_178,local_b8,
                            0x10);
  if (uVar3 != 0) {
    lVar5 = *local_168;
    do {
      uVar6 = 0;
      do {
        if (*local_168 != lVar5) {
          _objc_enumerationMutation(uVar2);
        }
        if (*(__IOHIDDevice **)(*(long *)(lStack_170 + uVar6 * 8) + CpxSyncDevice::portName) ==
            param_5) {
          lVar4 = _objc_retain();
          _objc_release(uVar2);
          puVar1 = PTR__objc_msgSend_100026130;
          lVar5 = 0;
          if (lVar4 != 0) {
            (*(code *)PTR__objc_msgSend_100026130)
                      (&objc::class_t::CpxLogger,"traceVerbose:",&cf_CompexDeviceRemovedSuccesfully_
                      );
            (*(code *)puVar1)(lVar4,"setDisconnected:",1);
            (*(code *)puVar1)(*(undefined8 *)(param_1 + devices),"removeObject:",lVar4);
            local_188 = 0;
            uStack_180 = 0;
            local_198 = 0;
            uStack_190 = 0;
            local_1a8 = (long *)0x0;
            uStack_1a0 = 0;
            local_1b8 = 0;
            lStack_1b0 = 0;
            uVar2 = _objc_retain(*(undefined8 *)(param_1 + delegates));
            uVar3 = (*(code *)puVar1)(uVar2,"countByEnumeratingWithState:objects:count:",&local_1b8,
                                      local_138,0x10);
            if (uVar3 != 0) {
              lVar5 = *local_1a8;
              do {
                uVar6 = 0;
                do {
                  if (*local_1a8 != lVar5) {
                    _objc_enumerationMutation(uVar2);
                  }
                  local_1e8 = PTR___NSConcreteStackBlock_100026070;
                  local_1e0 = 0xc2000000;
                  local_1dc = 0;
                  local_1d8 = FUN_1000106ad;
                  local_1d0 = &DAT_1000267e0;
                  local_1c8 = _objc_retain(*(undefined8 *)(lStack_1b0 + uVar6 * 8));
                  local_1c0 = _objc_retain(lVar4);
                  _dispatch_async(PTR___dispatch_main_q_100026090,&local_1e8);
                  _objc_release(local_1c0);
                  _objc_release(local_1c8);
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar3);
                uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                                  (uVar2,"countByEnumeratingWithState:objects:count:",&local_1b8,
                                   local_138,0x10);
              } while (uVar3 != 0);
            }
            _objc_release(uVar2);
            lVar5 = lVar4;
          }
          goto LAB_10001065f;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
      uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                        (uVar2,"countByEnumeratingWithState:objects:count:",&local_178,local_b8,0x10
                        );
    } while (uVar3 != 0);
  }
  _objc_release(uVar2);
  lVar5 = 0;
LAB_10001065f:
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + devicesLock),"unlock");
  _objc_release(lVar5);
  if (*(long *)PTR____stack_chk_guard_100026080 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

