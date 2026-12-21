// ============================================================================
// Function : _memcmp
// Address  : 0x10001743e
// Signature: int _memcmp(void * param_1, void * param_2, size_t param_3)
// Callers  : isEqual:@0x100014b31, FUN_100016dd6@0x100016dd6
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010001743e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__memcmp_100026418)();
  return iVar1;
}

