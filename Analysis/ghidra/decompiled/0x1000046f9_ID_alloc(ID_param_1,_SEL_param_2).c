// ============================================================================
// Function : alloc
// Address  : 0x1000046f9
// Signature: ID alloc(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID Cryptography::alloc(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_100026130)
            (&_OBJC_CLASS___NSException,"raise:format:",&cf_Cannotbeinstantiated_,
             &cf_Staticclass_Cryptography_cannotbeinstantiated_);
  return 0;
}

