// ============================================================================
// Function : _asprintf
// Address  : 0x1000173f6
// Signature: int _asprintf(char * * param_1, char * param_2, ...)
// Callers  : FUN_100016dd6@0x100016dd6, FUN_100016f0a@0x100016f0a
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _asprintf(char **param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001000173f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__asprintf_1000263b8)();
  return iVar1;
}

