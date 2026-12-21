// ============================================================================
// Function : sendSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:
// Address  : 0x10000bcc5
// Signature: void sendSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:(ID param_1, SEL param_2, char param_3, char param_4, char param_5, char param_6, char param_7, char param_8)
// Callees  : _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x28 bytes */

void CpxRSUnit::sendSimpleCommand_sFctId_arg0_arg1_arg2_jumbo_
               (ID param_1,SEL param_2,char param_3,char param_4,char param_5,char param_6,
               char param_7,char param_8)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"sendSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:receive:");
  uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
  _objc_release(uVar1);
  return;
}

