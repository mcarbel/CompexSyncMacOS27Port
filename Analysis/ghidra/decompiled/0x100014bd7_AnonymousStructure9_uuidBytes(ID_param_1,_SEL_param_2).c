// ============================================================================
// Function : uuidBytes
// Address  : 0x100014bd7
// Signature: AnonymousStructure9 uuidBytes(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

AnonymousStructure9 Guid::uuidBytes(ID param_1,SEL param_2)

{
  AnonymousStructure9 AVar1;
  
  AVar1._8_8_ = *(undefined8 *)(param_1 + 8 + data);
  AVar1._0_8_ = *(undefined8 *)(param_1 + data);
  return AVar1;
}

