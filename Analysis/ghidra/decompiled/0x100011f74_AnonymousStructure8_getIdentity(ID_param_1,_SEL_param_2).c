// ============================================================================
// Function : getIdentity
// Address  : 0x100011f74
// Signature: AnonymousStructure8 getIdentity(ID param_1, SEL param_2)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

AnonymousStructure8 CpxRSFunctions::getIdentity(ID param_1,SEL param_2)

{
  unsigned_char uVar1;
  unsigned_char uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  unsigned_char *puVar5;
  long lVar6;
  AnonymousStructure8 AVar7;
  
  puVar3 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),
                     "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",0,0,1,0,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar3)(uVar4,"checkFrame");
  puVar5 = (unsigned_char *)(*(code *)puVar3)(uVar4,"getArguments");
  uVar1 = *puVar5;
  lVar6 = (*(code *)puVar3)(uVar4,"getArguments");
  uVar2 = *(unsigned_char *)(lVar6 + 8);
  _objc_release(uVar4);
  AVar7.field1_0x1 = uVar2;
  AVar7.field0_0x0 = uVar1;
  return AVar7;
}

