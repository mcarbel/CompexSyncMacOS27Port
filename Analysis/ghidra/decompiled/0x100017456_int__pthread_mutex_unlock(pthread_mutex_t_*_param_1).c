// ============================================================================
// Function : _pthread_mutex_unlock
// Address  : 0x100017456
// Signature: int _pthread_mutex_unlock(pthread_mutex_t * param_1)
// Callers  : FUN_100016f0a@0x100016f0a
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutex_unlock(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100017456. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_mutex_unlock_100026438)();
  return iVar1;
}

