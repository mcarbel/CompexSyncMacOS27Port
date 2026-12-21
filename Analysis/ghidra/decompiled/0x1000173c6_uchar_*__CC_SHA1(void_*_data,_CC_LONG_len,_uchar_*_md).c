// ============================================================================
// Function : _CC_SHA1
// Address  : 0x1000173c6
// Signature: uchar * _CC_SHA1(void * data, CC_LONG len, uchar * md)
// Callers  : hashAndSaltData:salt:@0x10000439b, hashData:@0x1000041d4
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * _CC_SHA1(void *data,CC_LONG len,uchar *md)

{
  uchar *puVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001000173c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = (uchar *)(*(code *)PTR__CC_SHA1_100026378)();
  return puVar1;
}

