// ============================================================================
// Function : sendSimpleCommand:sFctId:arguments:jumbo:receive:
// Address  : 0x10000bd06
// Signature: ID sendSimpleCommand:sFctId:arguments:jumbo:receive:(ID param_1, SEL param_2, char param_3, char param_4, ID param_5, char param_6, char param_7)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autoreleaseReturnValue@0x10001730c, _objc_exception_rethrow@0x100017330, _objc_retain@0x10001737e
// ============================================================================

/* WARNING: Removing unreachable block (ram,0x00010000be74) */
/* Function Stack Size: 0x28 bytes */

ID CpxRSUnit::sendSimpleCommand_sFctId_arguments_jumbo_receive_
             (ID param_1,SEL param_2,char param_3,char param_4,ID param_5,char param_6,char param_7)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  
  lVar3 = _objc_retain(param_5);
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + driver),"openPort");
  uVar4 = (*(code *)puVar1)(&objc::class_t::CpxFrame,"alloc");
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"init:",(int)param_6);
  lVar2 = driver;
  (*(code *)PTR__objc_msgSend_100026130)(uVar4,"setFctId:",(int)param_3);
  (*(code *)PTR__objc_msgSend_100026130)(uVar4,"setSfctId:",(int)param_4);
  if (lVar3 != 0) {
    (*(code *)PTR__objc_msgSend_100026130)(uVar4,"setArguments:",lVar3);
  }
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"sendFrame:",uVar4);
  uVar5 = 0;
  if (param_7 != '\0') {
    uVar5 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lVar2),"receiveFrame");
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  }
  _objc_release(uVar4);
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lVar2),"closePort");
  _objc_release(lVar3);
  IVar6 = _objc_autoreleaseReturnValue(uVar5);
  return IVar6;
}

