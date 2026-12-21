// ============================================================================
// Function : compareHash:hash2:
// Address  : 0x1000046b3
// Signature: char compareHash:hash2:(ID param_1, SEL param_2, ID param_3, ID param_4)
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x20 bytes */

char Cryptography::compareHash_hash2_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_retain(param_3);
  cVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_3,"isEqualToData:",param_4);
  _objc_release(uVar2);
  return cVar1;
}

