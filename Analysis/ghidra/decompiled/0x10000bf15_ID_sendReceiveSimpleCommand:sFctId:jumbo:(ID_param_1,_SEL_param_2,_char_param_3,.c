// ============================================================================
// Function : sendReceiveSimpleCommand:sFctId:jumbo:
// Address  : 0x10000bf15
// Signature: ID sendReceiveSimpleCommand:sFctId:jumbo:(ID param_1, SEL param_2, char param_3, char param_4, char param_5)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x1c bytes */

ID CpxRSUnit::sendReceiveSimpleCommand_sFctId_jumbo_
             (ID param_1,SEL param_2,char param_3,char param_4,char param_5)

{
  ID IVar1;
  undefined7 in_register_00000081;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"sendSimpleCommand:sFctId:arguments:jumbo:receive:",param_3,param_4,0,
                     CONCAT71(in_register_00000081,param_5) & 0xffffffff,1);
  return IVar1;
}

