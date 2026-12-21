// ============================================================================
// Function : _hash_search
// Address  : 0x100017432
// Signature: void * _hash_search(hash_table * table, char * key, void * datum, replace_func * replace_func)
// Callers  : FUN_100016f0a@0x100016f0a
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _hash_search(hash_table *table,char *key,void *datum,replace_func *replace_func)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100017432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__hash_search_100026408)();
  return pvVar1;
}

