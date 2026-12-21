// ============================================================================
// Function : entry
// Address  : 0x100001fcc
// Signature: undefined entry()
// Callees  : FUN_100002008@0x100002008, _exit@0x10001741a
// ============================================================================

void entry(void)

{
  int iVar1;
  long *plVar2;
  int unaff_retaddr;
  
  for (plVar2 = (long *)(&stack0x00000008 + (uint)((unaff_retaddr + 1) * 8)); *plVar2 != 0;
      plVar2 = plVar2 + 1) {
  }
  iVar1 = FUN_100002008();
                    /* WARNING: Subroutine does not return */
  _exit(iVar1);
}

