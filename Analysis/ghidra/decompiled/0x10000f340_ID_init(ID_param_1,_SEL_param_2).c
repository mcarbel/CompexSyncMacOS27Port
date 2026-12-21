// ============================================================================
// Function : init
// Address  : 0x10000f340
// Signature: ID init(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID SettingsWindowController::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  IVar3 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"initWithWindowNibName:",&cf_SettingsWindow);
  puVar1 = PTR__objc_msgSend_100026130;
  if (IVar3 != 0) {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                      (&_OBJC_CLASS___NSUserDefaults,"standardUserDefaults");
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar4 = (*(code *)puVar1)(uVar5,"objectForKey:",&cf_AppleLanguages);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar4 = (*(code *)puVar1)(uVar6,"firstObject");
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar4 = *(undefined8 *)(IVar3 + _currentLanguage);
    *(undefined8 *)(IVar3 + _currentLanguage) = uVar7;
    _objc_release(uVar4);
    _objc_release(uVar6);
    _objc_release(uVar5);
    uVar2 = (*(code *)puVar1)(IVar3,"appIsPresentInLoginItems");
    *(undefined1 *)(IVar3 + _launchAtLogin) = uVar2;
  }
  return IVar3;
}

