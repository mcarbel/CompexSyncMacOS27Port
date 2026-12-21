// ============================================================================
// Function : _exit
// Address  : 0x10001741a
// Signature: void _exit(int param_1)
// Callers  : entry@0x100001fcc
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010001741a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__exit_1000263e8)();
  return;
}

