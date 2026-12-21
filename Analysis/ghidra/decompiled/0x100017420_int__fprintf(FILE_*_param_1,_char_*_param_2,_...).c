// ============================================================================
// Function : _fprintf
// Address  : 0x100017420
// Signature: int _fprintf(FILE * param_1, char * param_2, ...)
// Callers  : startDevicesDetectionAsync@0x10000fe08
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fprintf(FILE *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100017420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fprintf_1000263f0)();
  return iVar1;
}

