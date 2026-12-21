// ============================================================================
// Function : FUN_100016a15
// Address  : 0x100016a15
// Signature: undefined FUN_100016a15()
// Callees  : _objc_getMetaClass@0x100017342, FUN_100016dd6@0x100016dd6, _free@0x100017426
// ============================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_100016a15(undefined8 param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = (void *)FUN_100016dd6(param_1,0);
  if (pvVar1 != (void *)0x0) {
    lVar2 = _objc_getMetaClass(pvVar1);
    _free(pvVar1);
    if (lVar2 != 0) {
      return lVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000100016a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (*_DAT_1000300a0)(param_1);
  return lVar2;
}

