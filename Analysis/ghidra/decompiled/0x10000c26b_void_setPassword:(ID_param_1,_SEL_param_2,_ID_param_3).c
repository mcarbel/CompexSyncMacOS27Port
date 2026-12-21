// ============================================================================
// Function : setPassword:
// Address  : 0x10000c26b
// Signature: void setPassword:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void UserCredentials::setPassword_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_retain(param_3);
  uVar1 = *(undefined8 *)(param_1 + _password);
  *(undefined8 *)(param_1 + _password) = uVar2;
  uVar2 = _objc_retain(uVar2);
  _objc_release(uVar1);
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"updateCanLogin");
  _objc_release(uVar2);
  return;
}

