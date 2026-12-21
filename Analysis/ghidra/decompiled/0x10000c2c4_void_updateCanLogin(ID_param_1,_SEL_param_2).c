// ============================================================================
// Function : updateCanLogin
// Address  : 0x10000c2c4
// Signature: void updateCanLogin(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void UserCredentials::updateCanLogin(ID param_1,SEL param_2)

{
  long lVar1;
  bool bVar2;
  
  lVar1 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + _userName),"length");
  if (lVar1 == 0) {
    bVar2 = false;
  }
  else {
    lVar1 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + _password),"length");
    bVar2 = lVar1 != 0;
  }
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"setCanLogin:",bVar2);
  return;
}

