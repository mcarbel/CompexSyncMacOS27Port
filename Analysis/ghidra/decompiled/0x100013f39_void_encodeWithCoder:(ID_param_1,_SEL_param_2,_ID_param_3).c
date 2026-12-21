// ============================================================================
// Function : encodeWithCoder:
// Address  : 0x100013f39
// Signature: void encodeWithCoder:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void Guid::encodeWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  (*(code *)PTR__objc_msgSend_100026130)
            (param_3,"encodeBytes:length:forKey:",param_1 + data,0x10,&cf_data);
  return;
}

