// ============================================================================
// Function : _strcmp
// Address  : 0x10001745c
// Signature: int _strcmp(char * param_1, char * param_2)
// Callers  : FUN_10001570f@0x10001570f, FUN_100016f0a@0x100016f0a
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcmp(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010001745c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strcmp_100026440)();
  return iVar1;
}

