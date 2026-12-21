// ============================================================================
// Function : sendReceiveSimpleCommand:sFctId:arguments:jumbo:
// Address  : 0x10000bec1
// Signature: ID sendReceiveSimpleCommand:sFctId:arguments:jumbo:(ID param_1, SEL param_2, char param_3, char param_4, ID param_5, char param_6)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x24 bytes */

ID CpxRSUnit::sendReceiveSimpleCommand_sFctId_arguments_jumbo_
             (ID param_1,SEL param_2,char param_3,char param_4,ID param_5,char param_6)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"sendSimpleCommand:sFctId:arguments:jumbo:receive:");
  return IVar1;
}

