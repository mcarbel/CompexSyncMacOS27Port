// ============================================================================
// Function : _strncmp
// Address  : 0x100017468
// Signature: int _strncmp(char * param_1, char * param_2, size_t param_3)
// Callers  : _scanJSONObject:sharedKeySet:error:@0x10000556f, FUN_100016f0a@0x100016f0a
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100017468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strncmp_100026450)();
  return iVar1;
}

