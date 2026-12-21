// ============================================================================
// Function : sendSimpleCommand:sFctId:jumbo:
// Address  : 0x10000bb8c
// Signature: void sendSimpleCommand:sFctId:jumbo:(ID param_1, SEL param_2, char param_3, char param_4, char param_5)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x1c bytes */

void CpxRSUnit::sendSimpleCommand_sFctId_jumbo_
               (ID param_1,SEL param_2,char param_3,char param_4,char param_5)

{
  undefined7 in_register_00000081;
  
  (*(code *)PTR__objc_msgSend_100026130)
            (param_1,"sendSimpleCommand:sFctId:arguments:jumbo:",param_3,param_4,0,
             CONCAT71(in_register_00000081,param_5) & 0xffffffff);
  return;
}

