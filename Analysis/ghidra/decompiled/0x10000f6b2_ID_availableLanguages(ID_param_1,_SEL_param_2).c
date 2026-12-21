// ============================================================================
// Function : availableLanguages
// Address  : 0x10000f6b2
// Signature: ID availableLanguages(ID param_1, SEL param_2)
// Callees  : _objc_retain@0x10001737e, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, ___stack_chk_fail@0x1000173de, _objc_enumerationMutation@0x10001732a, _objc_retainAutoreleaseReturnValue@0x10001738a, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID SettingsWindowController::availableLanguages(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  long lVar7;
  ulong uVar8;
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
  
  puVar1 = PTR__objc_msgSend_100026130;
  lVar7 = *(long *)PTR____stack_chk_guard_100026080;
  local_38 = lVar7;
  if (*(long *)(param_1 + _availableLanguages) == 0) {
    uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
    uVar3 = (*(code *)puVar1)(uVar2,"pathsForResourcesOfType:inDirectory:",&cf_lproj,&cf___);
    uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
    _objc_release(uVar2);
    uVar2 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableArray,"alloc");
    uVar4 = (*(code *)puVar1)(uVar3,"count");
    uVar4 = (*(code *)puVar1)(uVar2,"initWithCapacity:",uVar4);
    uVar2 = *(undefined8 *)(param_1 + _availableLanguages);
    *(undefined8 *)(param_1 + _availableLanguages) = uVar4;
    _objc_release(uVar2);
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (long *)0x0;
    uStack_e0 = 0;
    local_f8 = 0;
    lStack_f0 = 0;
    uVar2 = _objc_retain(uVar3);
    local_100 = (*(code *)puVar1)(uVar2,"countByEnumeratingWithState:objects:count:",&local_f8,
                                  local_b8,0x10);
    if (local_100 != 0) {
      lVar7 = *local_e8;
      do {
        uVar8 = 0;
        do {
          if (*local_e8 != lVar7) {
            _objc_enumerationMutation(uVar2);
          }
          uVar3 = (*(code *)puVar1)(*(undefined8 *)(lStack_f0 + uVar8 * 8),"lastPathComponent");
          uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
          uVar4 = (*(code *)puVar1)(uVar3,"stringByDeletingPathExtension");
          uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
          _objc_release(uVar3);
          uVar3 = *(undefined8 *)(param_1 + _availableLanguages);
          uVar5 = (*(code *)puVar1)(&objc::class_t::CpxLanguage,"alloc");
          uVar5 = (*(code *)puVar1)(uVar5,"initWithCode:",uVar4);
          (*(code *)puVar1)(uVar3,"addObject:",uVar5);
          _objc_release(uVar5);
          _objc_release(uVar4);
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_100);
        local_100 = (*(code *)PTR__objc_msgSend_100026130)
                              (uVar2,"countByEnumeratingWithState:objects:count:",&local_f8,local_b8
                               ,0x10);
      } while (local_100 != 0);
    }
    _objc_release(uVar2);
    _objc_release(uVar2);
    lVar7 = *(long *)PTR____stack_chk_guard_100026080;
  }
  if (lVar7 == local_38) {
    IVar6 = _objc_retainAutoreleaseReturnValue();
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(undefined8 *)(param_1 + _availableLanguages));
}

