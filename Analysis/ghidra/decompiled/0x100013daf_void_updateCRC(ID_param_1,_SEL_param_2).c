// ============================================================================
// Function : updateCRC
// Address  : 0x100013daf
// Signature: void updateCRC(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxFrame::updateCRC(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  puVar3 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"calculateCRC");
  lVar2 = frame;
  lVar1 = (*(code *)puVar3)(*(undefined8 *)(param_1 + frame),"mutableBytes");
  lVar2 = (*(code *)puVar3)(*(undefined8 *)(param_1 + lVar2),"length");
  *(undefined4 *)(lVar1 + -4 + lVar2) = uVar4;
  return;
}

