// ============================================================================
// Function : traceException:
// Address  : 0x100002040
// Signature: void traceException:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _NSLog@0x10001729a
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxLogger::traceException_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(param_3,"name");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)puVar1)(param_3,"reason");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(param_3,"userInfo");
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar6 = (*(code *)puVar1)(param_3,"callStackSymbols");
  _objc_release(uVar2);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar6);
  _NSLog(&cf_Anexceptionoccured_____reason______Details____Callstackatfirstthrow___,uVar3,uVar4,
         uVar5,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}

