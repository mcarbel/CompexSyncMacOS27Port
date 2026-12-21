// ============================================================================
// Function : _memcpy
// Address  : 0x100017444
// Signature: void * _memcpy(void * param_1, void * param_2, size_t param_3)
// Callers  : FUN_100015d73@0x100015d73, FUN_100016d46@0x100016d46
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100017444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_100026420)();
  return pvVar1;
}

