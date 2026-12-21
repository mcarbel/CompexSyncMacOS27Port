// ============================================================================
// Function : initWithCode:
// Address  : 0x100015046
// Signature: ID initWithCode:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSendSuper2@0x100017366, _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID CpxLanguage::initWithCode_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ID local_40;
  class_t *local_38;
  
  uVar2 = _objc_retain(param_3);
  local_38 = &objc::class_t::CpxLanguage;
  local_40 = param_1;
  IVar3 = _objc_msgSendSuper2(&local_40,"init");
  puVar1 = PTR__objc_msgSend_100026130;
  if (IVar3 != 0) {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSLocale,"alloc");
    uVar5 = (*(code *)puVar1)(uVar4,"initWithLocaleIdentifier:",uVar2);
    uVar4 = *(undefined8 *)PTR__NSLocaleIdentifier_100026048;
    uVar6 = (*(code *)puVar1)(uVar5,"localeIdentifier");
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar4 = (*(code *)puVar1)(uVar5,"displayNameForKey:value:",uVar4,uVar6);
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar7 = (*(code *)puVar1)(uVar4,"capitalizedString");
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    _objc_release(uVar4);
    _objc_release(uVar6);
    (*(code *)puVar1)(IVar3,"setCode:",uVar2);
    (*(code *)puVar1)(IVar3,"setName:",uVar7);
    _objc_release(uVar7);
    _objc_release(uVar5);
  }
  _objc_release(uVar2);
  return IVar3;
}

