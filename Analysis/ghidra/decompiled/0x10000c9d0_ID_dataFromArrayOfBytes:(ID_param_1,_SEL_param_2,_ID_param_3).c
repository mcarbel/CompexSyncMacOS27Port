// ============================================================================
// Function : dataFromArrayOfBytes:
// Address  : 0x10000c9d0
// Signature: ID dataFromArrayOfBytes:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_enumerationMutation@0x10001732a, _objc_autoreleaseReturnValue@0x10001730c, ___stack_chk_fail@0x1000173de, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID ServiceSyncClient::dataFromArrayOfBytes_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ID IVar7;
  long lVar8;
  ulong uVar9;
  undefined1 local_f9;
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
  
  lVar8 = *(long *)PTR____stack_chk_guard_100026080;
  local_38 = lVar8;
  uVar3 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"class");
  cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
  uVar4 = 0;
  if (cVar2 == '\0') {
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"alloc");
    uVar5 = (*(code *)puVar1)(uVar3,"count");
    uVar4 = (*(code *)puVar1)(uVar4,"initWithCapacity:",uVar5);
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (long *)0x0;
    uStack_e0 = 0;
    local_f8 = 0;
    lStack_f0 = 0;
    uVar5 = _objc_retain(uVar3);
    uVar6 = (*(code *)puVar1)(uVar5,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8,
                              0x10);
    if (uVar6 != 0) {
      lVar8 = *local_e8;
      do {
        uVar9 = 0;
        do {
          if (*local_e8 != lVar8) {
            _objc_enumerationMutation(uVar5);
          }
          local_f9 = (*(code *)puVar1)(*(undefined8 *)(lStack_f0 + uVar9 * 8),"unsignedCharValue");
          (*(code *)puVar1)(uVar4,"appendBytes:length:",&local_f9,1);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar6);
        uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                          (uVar5,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8,
                           0x10);
      } while (uVar6 != 0);
    }
    _objc_release(uVar5);
    lVar8 = *(long *)PTR____stack_chk_guard_100026080;
  }
  _objc_release(uVar3);
  if (lVar8 == local_38) {
    IVar7 = _objc_autoreleaseReturnValue(uVar4);
    return IVar7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

