// ============================================================================
// Function : _strlen
// Address  : 0x100017462
// Signature: size_t _strlen(char * param_1)
// Callers  : serializeString:error:@0x10001114b, FUN_100016f0a@0x100016f0a
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100017462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_100026448)();
  return sVar1;
}

