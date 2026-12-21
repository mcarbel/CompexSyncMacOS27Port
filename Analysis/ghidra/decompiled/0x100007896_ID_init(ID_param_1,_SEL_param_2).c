// ============================================================================
// Function : init
// Address  : 0x100007896
// Signature: ID init(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID LoginWindowController::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  IVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"initWithWindowNibName:",&cf_LoginWindow);
  puVar1 = PTR__objc_msgSend_100026130;
  if (IVar2 != 0) {
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::UserCredentials,"alloc");
    uVar4 = (*(code *)puVar1)(uVar3,"init");
    uVar3 = *(undefined8 *)(IVar2 + _userCredentials);
    *(undefined8 *)(IVar2 + _userCredentials) = uVar4;
    _objc_release(uVar3);
  }
  return IVar2;
}

