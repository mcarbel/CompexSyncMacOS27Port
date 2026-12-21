// ============================================================================
// Function : FUN_10001696e
// Address  : 0x10001696e
// Signature: undefined FUN_10001696e()
// Callees  : _class_isMetaClass@0x1000172e2, _object_getClass@0x1000173a2
// ============================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_10001696e(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = 0;
  if (param_1 != 0) {
    uVar2 = _object_getClass(param_1);
    cVar1 = _class_isMetaClass(uVar2);
    if ((cVar1 == '\0') || ((*(byte *)(param_1 + 0x20) & 1) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001000169a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar3 = (*_DAT_100030090)(param_1);
      return lVar3;
    }
    lVar3 = ((ulong)(*(int *)(param_1 + 0x38) + 7U & 0xfffffff8) - (ulong)*(uint *)(param_1 + 0x3c))
            + param_1;
  }
  return lVar3;
}

