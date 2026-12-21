// ============================================================================
// Function : sendSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:receive:
// Address  : 0x10000bba7
// Signature: ID sendSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:receive:(ID param_1, SEL param_2, char param_3, char param_4, char param_5, char param_6, char param_7, char param_8, char param_9)
// Callees  : _objc_retainAutorelease@0x100017384, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autoreleaseReturnValue@0x10001730c, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x2c bytes */

ID CpxRSUnit::sendSimpleCommand_sFctId_arg0_arg1_arg2_jumbo_receive_
             (ID param_1,SEL param_2,char param_3,char param_4,char param_5,char param_6,
             char param_7,char param_8,char param_9)

{
  undefined *puVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  ID IVar5;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableData,"alloc");
  uVar2 = (*(code *)puVar1)(uVar2,"initWithLength:",3);
  uVar2 = _objc_retainAutorelease(uVar2);
  pcVar3 = (char *)(*(code *)puVar1)(uVar2,"mutableBytes");
  *pcVar3 = param_5;
  pcVar3[1] = param_6;
  pcVar3[2] = param_7;
  if (param_9 == '\0') {
    uVar4 = 0;
    (*(code *)PTR__objc_msgSend_100026130)
              (param_1,"sendSimpleCommand:sFctId:arguments:jumbo:",(int)param_3,(int)param_4,uVar2,
               (int)param_8);
  }
  else {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                      (param_1,"sendReceiveSimpleCommand:sFctId:arguments:jumbo:",(int)param_3,
                       (int)param_4,uVar2,(int)param_8);
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}

