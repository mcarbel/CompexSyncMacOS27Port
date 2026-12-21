// ============================================================================
// Function : sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:
// Address  : 0x10000bee3
// Signature: ID sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:(ID param_1, SEL param_2, char param_3, char param_4, char param_5, char param_6, char param_7, char param_8)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x28 bytes */

ID CpxRSUnit::sendReceiveSimpleCommand_sFctId_arg0_arg1_arg2_jumbo_
             (ID param_1,SEL param_2,char param_3,char param_4,char param_5,char param_6,
             char param_7,char param_8)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"sendSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:receive:");
  return IVar1;
}

