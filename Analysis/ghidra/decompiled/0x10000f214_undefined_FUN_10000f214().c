// ============================================================================
// Function : FUN_10000f214
// Address  : 0x10000f214
// Signature: undefined FUN_10000f214()
// ============================================================================

void FUN_10000f214(void)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  
  if (DAT_10002fe30 == '\0') {
    DAT_10002fe30 = '\x01';
    uVar3 = 0;
    do {
      iVar4 = -8;
      uVar5 = uVar3 & 0xffffffff;
      do {
        uVar1 = uVar5 >> 1;
        uVar2 = uVar5 & 1;
        uVar5 = (ulong)((uint)uVar1 ^ 0xedb88320);
        if (uVar2 == 0) {
          uVar5 = uVar1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0);
      (&DAT_10002f8c0)[uVar3] = (int)uVar5;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x100);
  }
  return;
}

