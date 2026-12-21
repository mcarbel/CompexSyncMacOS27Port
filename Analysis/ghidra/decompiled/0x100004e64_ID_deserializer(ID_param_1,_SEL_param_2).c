// ============================================================================
// Function : deserializer
// Address  : 0x100004e64
// Signature: ID deserializer(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CJSONDeserializer::deserializer(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"alloc");
  uVar2 = (*(code *)puVar1)(uVar2,"init");
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}

