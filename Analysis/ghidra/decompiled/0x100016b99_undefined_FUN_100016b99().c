// ============================================================================
// Function : FUN_100016b99
// Address  : 0x100016b99
// Signature: undefined FUN_100016b99()
// Callees  : FUN_100016f0a@0x100016f0a
// ============================================================================

long FUN_100016b99(undefined8 param_1,uint *param_2)

{
  undefined8 in_RAX;
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  lVar1 = (*DAT_1000300d0)(param_1,(long)&uStack_28 + 4);
  lVar3 = 0;
  if ((lVar1 != 0) && (uStack_28._4_4_ != 0)) {
    do {
      uVar2 = FUN_100016f0a(*(undefined8 *)(lVar1 + lVar3 * 8),0);
      *(undefined8 *)(lVar1 + lVar3 * 8) = uVar2;
      lVar3 = lVar3 + 1;
    } while ((uint)lVar3 < uStack_28._4_4_);
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uStack_28._4_4_;
  }
  return lVar1;
}

