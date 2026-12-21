// ============================================================================
// Function : _malloc
// Address  : 0x100017438
// Signature: void * _malloc(size_t param_1)
// Callers  : FUN_100017164@0x100017164
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100017438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_100026410)();
  return pvVar1;
}

