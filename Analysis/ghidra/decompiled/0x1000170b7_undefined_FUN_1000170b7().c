// ============================================================================
// Function : FUN_1000170b7
// Address  : 0x1000170b7
// Signature: undefined FUN_1000170b7()
// Callers  : FUN_100016f0a@0x100016f0a
// ============================================================================

ulong FUN_1000170b7(undefined8 *param_1,char *param_2,undefined8 *param_3,uint *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  pcVar2 = (char *)*param_1;
  uVar6 = 0;
  uVar5 = 0;
  if (*pcVar2 != '0') {
    *param_4 = 0;
    *param_3 = pcVar2;
    puVar3 = PTR___DefaultRuneLocale_100026068;
    while (pcVar2 < param_2) {
      uVar5 = (uint)uVar6;
      cVar1 = *pcVar2;
      if ((cVar1 < '\0') || ((puVar3[(long)(int)cVar1 * 4 + 0x3d] & 4) == 0)) break;
      *param_3 = pcVar2 + 1;
      uVar4 = (uint)((long)(int)uVar5 * 10);
      *param_4 = uVar4;
      if ((long)(int)uVar4 != (long)(int)uVar5 * 10) {
        return 0;
      }
      iVar7 = cVar1 + -0x30;
      uVar5 = uVar4 + iVar7;
      uVar6 = (ulong)uVar5;
      *param_4 = uVar5;
      if (SCARRY4(uVar4,iVar7)) {
        return 0;
      }
      pcVar2 = (char *)*param_3;
    }
    *param_1 = pcVar2 + (int)uVar5;
    uVar6 = CONCAT71((int7)(int3)(uVar5 >> 8),pcVar2 + (int)uVar5 <= param_2 && 0 < (int)uVar5);
  }
  return uVar6;
}

