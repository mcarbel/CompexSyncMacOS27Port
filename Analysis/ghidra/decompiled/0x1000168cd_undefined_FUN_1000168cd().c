// ============================================================================
// Function : FUN_1000168cd
// Address  : 0x1000168cd
// Signature: undefined FUN_1000168cd()
// Callees  : FUN_100016d46@0x100016d46, _object_getClass@0x1000173a2, _objc_initializeClassPair@0x10001735a
// ============================================================================

void FUN_1000168cd(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = _object_getClass();
  if (((*(byte *)(param_1 + 0x20) & 1) == 0) && ((*(byte *)(lVar1 + 0x20) & 1) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000100016917. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_100030088)(param_1,param_2,param_3);
    return;
  }
  lVar2 = FUN_100016d46(param_1,param_3);
  lVar3 = FUN_100016d46(lVar1,param_3);
  _objc_initializeClassPair(param_1,param_2,lVar2,lVar3);
  *(ulong *)(lVar2 + 0x20) = *(ulong *)(lVar2 + 0x20) | *(ulong *)(param_1 + 0x20) & 1;
  *(ulong *)(lVar3 + 0x20) = *(ulong *)(lVar3 + 0x20) | *(ulong *)(lVar1 + 0x20) & 1;
  return;
}

