// ============================================================================
// Function : copyWithZone:
// Address  : 0x100014ca6
// Signature: ID copyWithZone:(ID param_1, SEL param_2, _NSZone * param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Guid::copyWithZone_(ID param_1,SEL param_2,_NSZone *param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::Guid,"alloc");
  IVar3 = (*(code *)puVar1)(uVar2,"initWithBytes:",param_1 + data);
  return IVar3;
}

