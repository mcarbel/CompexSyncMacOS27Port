// ============================================================================
// Function : FUN_10001629c
// Address  : 0x10001629c
// Signature: undefined FUN_10001629c()
// Callees  : FUN_100017134@0x100017134
// ============================================================================

int FUN_10001629c(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*DAT_10002ff80)();
  for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 + -1) {
    FUN_100017134(*param_3);
    param_3 = param_3 + 1;
  }
  return iVar1;
}

