// ============================================================================
// Function : FUN_1000169c0
// Address  : 0x1000169c0
// Signature: undefined FUN_1000169c0()
// Callees  : _objc_getClass@0x10001733c, FUN_100016dd6@0x100016dd6, _free@0x100017426
// ============================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_1000169c0(undefined8 param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = (void *)FUN_100016dd6(param_1,0);
  if (pvVar1 != (void *)0x0) {
    lVar2 = _objc_getClass(pvVar1);
    _free(pvVar1);
    if (lVar2 != 0) {
      return lVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000100016a0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (*_DAT_100030098)(param_1);
  return lVar2;
}

