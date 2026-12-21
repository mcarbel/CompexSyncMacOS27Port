// ============================================================================
// Function : sendSimpleCommand:sFctId:arguments:jumbo:
// Address  : 0x10000be90
// Signature: void sendSimpleCommand:sFctId:arguments:jumbo:(ID param_1, SEL param_2, char param_3, char param_4, ID param_5, char param_6)
// Callees  : _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x24 bytes */

void CpxRSUnit::sendSimpleCommand_sFctId_arguments_jumbo_
               (ID param_1,SEL param_2,char param_3,char param_4,ID param_5,char param_6)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"sendSimpleCommand:sFctId:arguments:jumbo:receive:");
  uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
  _objc_release(uVar1);
  return;
}

