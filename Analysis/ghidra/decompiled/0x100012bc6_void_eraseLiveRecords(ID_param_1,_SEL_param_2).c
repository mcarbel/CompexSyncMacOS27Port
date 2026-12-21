// ============================================================================
// Function : eraseLiveRecords
// Address  : 0x100012bc6
// Signature: void eraseLiveRecords(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxRSFunctions::eraseLiveRecords(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),"sendReceiveSimpleCommand:sFctId:jumbo:",1,0x21
                     ,0);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  (*(code *)puVar1)(uVar2,"checkFrame");
  _objc_release(uVar2);
  return;
}

