// ============================================================================
// Function : _abort
// Address  : 0x1000173ea
// Signature: void _abort(void)
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _abort(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001000173ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__abort_1000263a8)();
  return;
}

