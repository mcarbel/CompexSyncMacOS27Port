// ============================================================================
// Function : checkKeyPressed
// Address  : 0x100012b5d
// Signature: unsigned short checkKeyPressed(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_short CpxRSFunctions::checkKeyPressed(ID param_1,SEL param_2)

{
  unsigned_short uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  unsigned_short *puVar4;
  
  puVar2 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),"sendReceiveSimpleCommand:sFctId:jumbo:",1,0x31
                     ,0);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar2)(uVar3,"checkFrame");
  puVar4 = (unsigned_short *)(*(code *)puVar2)(uVar3,"getArguments");
  uVar1 = *puVar4;
  _objc_release(uVar3);
  return uVar1;
}

