// ============================================================================
// Function : sendFrame:
// Address  : 0x10000bb28
// Signature: void sendFrame:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxRSUnit::sendFrame_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(param_3,"updateCRC");
  (*(code *)puVar1)(*(undefined8 *)(param_1 + driver),"sendFrame:",uVar2);
  _objc_release(uVar2);
  return;
}

