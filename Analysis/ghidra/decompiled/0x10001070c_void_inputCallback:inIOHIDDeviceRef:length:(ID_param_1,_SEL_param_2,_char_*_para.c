// ============================================================================
// Function : inputCallback:inIOHIDDeviceRef:length:
// Address  : 0x10001070c
// Signature: void inputCallback:inIOHIDDeviceRef:length:(ID param_1, SEL param_2, char * param_3, __IOHIDDevice * param_4, long long param_5)
// Callees  : _objc_retain@0x10001737e, _objc_release@0x100017378, _objc_enumerationMutation@0x10001732a, ___stack_chk_fail@0x1000173de, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x28 bytes */

void CpxSyncDevices::inputCallback_inIOHIDDeviceRef_length_
               (ID param_1,SEL param_2,char *param_3,__IOHIDDevice *param_4,long_long param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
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
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + devicesLock),"lock");
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (long *)0x0;
  uStack_e0 = 0;
  local_f8 = 0;
  lStack_f0 = 0;
  uVar3 = _objc_retain(*(undefined8 *)(param_1 + devices));
  uVar4 = (*(code *)puVar2)(uVar3,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8,
                            0x10);
  uVar6 = 0;
  if (uVar4 != 0) {
    lVar1 = *local_e8;
    do {
      uVar5 = 0;
      do {
        if (*local_e8 != lVar1) {
          _objc_enumerationMutation(uVar3);
        }
        if (*(__IOHIDDevice **)(*(long *)(lStack_f0 + uVar5 * 8) + CpxSyncDevice::portName) ==
            param_4) {
          uVar6 = _objc_retain();
          goto LAB_100010853;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                        (uVar3,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8,0x10)
      ;
      uVar6 = 0;
    } while (uVar4 != 0);
  }
LAB_100010853:
  _objc_release(uVar3);
  puVar2 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + devicesLock),"unlock");
  (*(code *)puVar2)(uVar6,"inputCallback:length:",param_3,param_5);
  _objc_release(uVar6);
  if (*(long *)PTR____stack_chk_guard_100026080 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

