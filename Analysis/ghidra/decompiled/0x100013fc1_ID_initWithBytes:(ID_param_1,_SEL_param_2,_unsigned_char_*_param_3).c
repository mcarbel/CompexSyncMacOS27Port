// ============================================================================
// Function : initWithBytes:
// Address  : 0x100013fc1
// Signature: ID initWithBytes:(ID param_1, SEL param_2, unsigned char * param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Guid::initWithBytes_(ID param_1,SEL param_2,unsigned_char *param_3)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"initWithBytePointer:");
  return IVar1;
}

