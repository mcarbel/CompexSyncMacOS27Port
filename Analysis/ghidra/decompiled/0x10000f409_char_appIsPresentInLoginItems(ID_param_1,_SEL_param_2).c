// ============================================================================
// Function : appIsPresentInLoginItems
// Address  : 0x10000f409
// Signature: char appIsPresentInLoginItems(ID param_1, SEL param_2)
// Callees  : _objc_retain@0x10001737e, _objc_enumerationMutation@0x10001732a, _objc_msgSend@0x100038248, ___stack_chk_fail@0x1000173de, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _SMCopyAllJobDictionaries@0x10001722e
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char SettingsWindowController::appIsPresentInLoginItems(ID param_1,SEL param_2)

{
  undefined *puVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong local_100;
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
  lVar3 = _SMCopyAllJobDictionaries(*(undefined8 *)PTR__kSMDomainUserLaunchd_1000260e8);
  if (lVar3 == 0) {
    cVar2 = '\0';
    uVar4 = 0;
  }
  else {
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (long *)0x0;
    uStack_e0 = 0;
    local_f8 = 0;
    lStack_f0 = 0;
    uVar4 = _objc_retain(lVar3);
    local_100 = (*(code *)PTR__objc_msgSend_100026130)
                          (uVar4,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8,
                           0x10);
    puVar1 = PTR__objc_msgSend_100026130;
    if (local_100 == 0) {
      cVar2 = '\0';
    }
    else {
      lVar8 = *local_e8;
      do {
        uVar7 = 0;
        do {
          if (*local_e8 != lVar8) {
            _objc_enumerationMutation(uVar4);
          }
          uVar6 = *(undefined8 *)(lStack_f0 + uVar7 * 8);
          uVar5 = (*(code *)puVar1)(uVar6,"objectForKey:",&cf_Label);
          uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
          cVar2 = (*(code *)puVar1)(&cf_ch_netswipe_CompexSyncHelper,"isEqualToString:",uVar5);
          _objc_release(uVar5);
          if (cVar2 != '\0') {
            uVar6 = (*(code *)puVar1)(uVar6,"objectForKey:",&cf_OnDemand);
            uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
            cVar2 = (*(code *)puVar1)(uVar6,"boolValue");
            _objc_release(uVar6);
            goto LAB_10000f5b1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_100);
        local_100 = (*(code *)PTR__objc_msgSend_100026130)
                              (uVar4,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8
                               ,0x10);
      } while (local_100 != 0);
      cVar2 = '\0';
LAB_10000f5b1:
      lVar8 = *(long *)PTR____stack_chk_guard_100026080;
    }
    _objc_release(uVar4);
  }
  _objc_release(uVar4);
  if (lVar8 == local_38) {
    return cVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

