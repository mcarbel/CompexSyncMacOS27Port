// ============================================================================
// Function : calculateCRC
// Address  : 0x100013d70
// Signature: unsigned int calculateCRC(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_int CpxFrame::calculateCRC(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  unsigned_int uVar3;
  long lVar4;
  
  puVar2 = PTR__objc_msgSend_100026130;
  uVar1 = *(undefined8 *)(param_1 + frame);
  lVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar1,"length");
  uVar3 = (*(code *)puVar2)(uVar1,"crc32WithStart:size:",0,lVar4 + -4);
  return uVar3;
}

