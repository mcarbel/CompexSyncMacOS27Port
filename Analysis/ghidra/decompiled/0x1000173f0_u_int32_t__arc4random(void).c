// ============================================================================
// Function : _arc4random
// Address  : 0x1000173f0
// Signature: u_int32_t _arc4random(void)
// Callers  : hashAndSaltData:@0x1000042a0
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

u_int32_t _arc4random(void)

{
  u_int32_t uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001000173f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR__arc4random_1000263b0)();
  return uVar1;
}

