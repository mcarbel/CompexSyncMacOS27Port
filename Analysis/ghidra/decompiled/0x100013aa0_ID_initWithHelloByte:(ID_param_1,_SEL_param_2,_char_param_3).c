// ============================================================================
// Function : initWithHelloByte:
// Address  : 0x100013aa0
// Signature: ID initWithHelloByte:(ID param_1, SEL param_2, char param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x14 bytes */

ID CpxFrame::initWithHelloByte_(ID param_1,SEL param_2,char param_3)

{
  undefined *puVar1;
  ID IVar2;
  undefined7 in_register_00000011;
  ulong uVar3;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = CONCAT71(in_register_00000011,param_3) & 0xffffffff;
  IVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"init:",uVar3 >> 7 & 1);
  (*(code *)puVar1)(IVar2,"setByteValue:atIndex:",uVar3,0);
  return IVar2;
}

