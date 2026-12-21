// ============================================================================
// Function : _calloc
// Address  : 0x100017402
// Signature: void * _calloc(size_t param_1, size_t param_2)
// Callers  : FUN_100015d73@0x100015d73, FUN_100016d46@0x100016d46
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _calloc(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100017402. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__calloc_1000263c8)();
  return pvVar1;
}

