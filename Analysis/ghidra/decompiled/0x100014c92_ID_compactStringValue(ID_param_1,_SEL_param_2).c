// ============================================================================
// Function : compactStringValue
// Address  : 0x100014c92
// Signature: ID compactStringValue(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID Guid::compactStringValue(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"stringValueWithFormat:",0);
  return IVar1;
}

