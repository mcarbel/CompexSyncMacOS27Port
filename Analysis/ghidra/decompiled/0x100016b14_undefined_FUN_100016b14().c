// ============================================================================
// Function : FUN_100016b14
// Address  : 0x100016b14
// Signature: undefined FUN_100016b14()
// Callees  : _objc_getProtocol@0x10001734e, FUN_100016dd6@0x100016dd6, _free@0x100017426
// ============================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_100016b14(undefined8 param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = (void *)FUN_100016dd6(param_1,1);
  if (pvVar1 != (void *)0x0) {
    lVar2 = _objc_getProtocol(pvVar1);
    _free(pvVar1);
    if (lVar2 != 0) {
      return lVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000100016b66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (*_DAT_1000300b8)(param_1);
  return lVar2;
}

