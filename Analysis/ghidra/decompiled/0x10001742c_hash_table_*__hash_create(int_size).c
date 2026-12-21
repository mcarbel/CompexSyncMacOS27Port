// ============================================================================
// Function : _hash_create
// Address  : 0x10001742c
// Signature: hash_table * _hash_create(int size)
// Callers  : FUN_100016f0a@0x100016f0a
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hash_table * _hash_create(int size)

{
  hash_table *phVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010001742c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = (hash_table *)(*(code *)PTR__hash_create_100026400)();
  return phVar1;
}

