// ============================================================================
// Function : stringValueWithFormat:
// Address  : 0x100014113
// Signature: ID stringValueWithFormat:(ID param_1, SEL param_2, int param_3)
// Callees  : ___stack_chk_fail@0x1000173de, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x14 bytes */

ID Guid::stringValueWithFormat_(ID param_1,SEL param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  ID IVar6;
  long lVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  ushort local_88 [40];
  long local_38;
  
  lVar5 = data;
  lVar7 = *(long *)PTR____stack_chk_guard_100026080;
  if ((param_3 & 2) == 0) {
    lVar13 = 0;
    if ((param_3 & 4) != 0) {
      local_88[0] = 0x28;
      goto LAB_100014151;
    }
  }
  else {
    local_88[0] = 0x7b;
LAB_100014151:
    lVar13 = 1;
  }
  uVar2 = (uint)lVar13;
  local_38 = lVar7;
  if ((param_3 & 8) == 0) {
    if ((param_3 & 1) == 0) {
      pbVar10 = (byte *)(param_1 + data);
      lVar5 = 0;
      do {
        bVar8 = *pbVar10;
        if (bVar8 < 0xa0) {
          bVar3 = bVar8 >> 4 | 0x30;
        }
        else {
          bVar3 = (bVar8 >> 4) + 0x57;
        }
        *(ushort *)(((ulong)local_88 | lVar13 * 2) + lVar5 * 2) = (ushort)bVar3;
        if ((bVar8 & 0xf) < 10) {
          bVar8 = bVar8 & 0xf | 0x30;
        }
        else {
          bVar8 = (bVar8 & 0xf) + 0x57;
        }
        local_88[(int)(uVar2 + 1 + (int)lVar5)] = (ushort)bVar8;
        pbVar10 = pbVar10 + 1;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x20);
LAB_10001472c:
      iVar14 = uVar2 + 0x20;
      goto LAB_100014730;
    }
    pbVar10 = (byte *)(param_1 + data);
    lVar7 = 0;
    do {
      bVar8 = *pbVar10;
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x57;
      }
      *(ushort *)(((ulong)local_88 | lVar13 * 2) + lVar7 * 2) = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x57;
      }
      local_88[(int)(uVar2 + 1 + (int)lVar7)] = (ushort)bVar8;
      pbVar10 = pbVar10 + 1;
      lVar7 = lVar7 + 2;
    } while (lVar7 != 8);
    local_88[uVar2 + 8] = 0x2d;
    iVar14 = uVar2 + 0xc;
    lVar7 = 0;
    iVar9 = uVar2 + 9;
    iVar12 = uVar2 + 0xb;
    do {
      bVar8 = *(byte *)(lVar5 + 4 + param_1 + lVar7);
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x57;
      }
      local_88[iVar9] = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x57;
      }
      local_88[(ulong)(uVar2 + 8) + lVar7 * 2 + 2] = (ushort)bVar8;
      lVar7 = lVar7 + 1;
      iVar9 = iVar12;
      iVar12 = iVar12 + 2;
    } while (lVar7 != 2);
    local_88[uVar2 + 0xd] = 0x2d;
    uVar11 = uVar2 | 0xe;
    uVar1 = uVar2 + 0x12;
    lVar7 = 0;
    uVar4 = (ulong)uVar11;
    do {
      bVar8 = *(byte *)(data + 6 + param_1 + lVar7);
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x57;
      }
      local_88[(ulong)uVar11 + lVar7 * 2] = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x57;
      }
      local_88[iVar14 + 3] = (ushort)bVar8;
      lVar7 = lVar7 + 1;
      iVar14 = (int)uVar4;
      uVar4 = (ulong)(iVar14 + 2);
    } while (lVar7 != 2);
    local_88[uVar1] = 0x2d;
    uVar15 = uVar1 | 4;
    lVar7 = 0;
    iVar12 = uVar11 + 5;
    iVar14 = uVar2 + 0x15;
    do {
      bVar8 = *(byte *)(data + 8 + param_1 + lVar7);
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x57;
      }
      local_88[iVar12] = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x57;
      }
      local_88[(ulong)uVar1 + lVar7 * 2 + 2] = (ushort)bVar8;
      lVar7 = lVar7 + 1;
      iVar12 = iVar14;
      iVar14 = iVar14 + 2;
    } while (lVar7 != 2);
    local_88[uVar2 + 0x17] = 0x2d;
    lVar7 = 0;
    uVar4 = (ulong)(uVar2 + 0x18);
    do {
      bVar8 = *(byte *)(data + 10 + param_1 + lVar7);
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x57;
      }
      local_88[(ulong)(uVar2 + 0x18) + lVar7 * 2] = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x57;
      }
      local_88[(int)(uVar15 + 3)] = (ushort)bVar8;
      lVar7 = lVar7 + 1;
      uVar15 = (uint)uVar4;
      uVar4 = (ulong)(uVar15 + 2);
    } while (lVar7 != 6);
  }
  else {
    if ((param_3 & 1) == 0) {
      pbVar10 = (byte *)(param_1 + data);
      lVar5 = 0;
      do {
        bVar8 = *pbVar10;
        if (bVar8 < 0xa0) {
          bVar3 = bVar8 >> 4 | 0x30;
        }
        else {
          bVar3 = (bVar8 >> 4) + 0x37;
        }
        *(ushort *)(((ulong)local_88 | lVar13 * 2) + lVar5 * 2) = (ushort)bVar3;
        if ((bVar8 & 0xf) < 10) {
          bVar8 = bVar8 & 0xf | 0x30;
        }
        else {
          bVar8 = (bVar8 & 0xf) + 0x37;
        }
        local_88[(int)(uVar2 + 1 + (int)lVar5)] = (ushort)bVar8;
        pbVar10 = pbVar10 + 1;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x20);
      goto LAB_10001472c;
    }
    pbVar10 = (byte *)(param_1 + data);
    lVar7 = 0;
    do {
      bVar8 = *pbVar10;
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x37;
      }
      *(ushort *)(((ulong)local_88 | lVar13 * 2) + lVar7 * 2) = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x37;
      }
      local_88[(int)(uVar2 + 1 + (int)lVar7)] = (ushort)bVar8;
      pbVar10 = pbVar10 + 1;
      lVar7 = lVar7 + 2;
    } while (lVar7 != 8);
    local_88[uVar2 + 8] = 0x2d;
    iVar14 = uVar2 + 0xc;
    lVar7 = 0;
    iVar9 = uVar2 + 9;
    iVar12 = uVar2 + 0xb;
    do {
      bVar8 = *(byte *)(lVar5 + 4 + param_1 + lVar7);
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x37;
      }
      local_88[iVar9] = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x37;
      }
      local_88[(ulong)(uVar2 + 8) + lVar7 * 2 + 2] = (ushort)bVar8;
      lVar7 = lVar7 + 1;
      iVar9 = iVar12;
      iVar12 = iVar12 + 2;
    } while (lVar7 != 2);
    local_88[uVar2 + 0xd] = 0x2d;
    uVar1 = uVar2 + 0x12;
    lVar7 = 0;
    uVar4 = (ulong)(uVar2 + 0xe);
    do {
      bVar8 = *(byte *)(data + 6 + param_1 + lVar7);
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x37;
      }
      local_88[(ulong)(uVar2 + 0xe) + lVar7 * 2] = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x37;
      }
      local_88[iVar14 + 3] = (ushort)bVar8;
      lVar7 = lVar7 + 1;
      iVar14 = (int)uVar4;
      uVar4 = (ulong)(iVar14 + 2);
    } while (lVar7 != 2);
    local_88[uVar1] = 0x2d;
    uVar11 = uVar1 | 4;
    lVar7 = 0;
    iVar12 = uVar2 + 0x13;
    iVar14 = uVar2 + 0x15;
    do {
      bVar8 = *(byte *)(data + 8 + param_1 + lVar7);
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x37;
      }
      local_88[iVar12] = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x37;
      }
      local_88[(ulong)uVar1 + lVar7 * 2 + 2] = (ushort)bVar8;
      lVar7 = lVar7 + 1;
      iVar12 = iVar14;
      iVar14 = iVar14 + 2;
    } while (lVar7 != 2);
    local_88[uVar2 + 0x17] = 0x2d;
    lVar7 = 0;
    uVar4 = (ulong)(uVar2 + 0x18);
    do {
      bVar8 = *(byte *)(data + 10 + param_1 + lVar7);
      if (bVar8 < 0xa0) {
        bVar3 = bVar8 >> 4 | 0x30;
      }
      else {
        bVar3 = (bVar8 >> 4) + 0x37;
      }
      local_88[(ulong)(uVar2 + 0x18) + lVar7 * 2] = (ushort)bVar3;
      if ((bVar8 & 0xf) < 10) {
        bVar8 = bVar8 & 0xf | 0x30;
      }
      else {
        bVar8 = (bVar8 & 0xf) + 0x37;
      }
      local_88[(int)(uVar11 + 3)] = (ushort)bVar8;
      lVar7 = lVar7 + 1;
      uVar11 = (uint)uVar4;
      uVar4 = (ulong)(uVar11 + 2);
    } while (lVar7 != 6);
  }
  iVar14 = uVar2 + 0x24;
  lVar7 = *(long *)PTR____stack_chk_guard_100026080;
LAB_100014730:
  if ((param_3 & 2) == 0) {
    if ((param_3 & 4) != 0) {
      lVar5 = (long)iVar14;
      iVar14 = iVar14 + 1;
      local_88[lVar5] = 0x29;
    }
  }
  else {
    lVar5 = (long)iVar14;
    iVar14 = iVar14 + 1;
    local_88[lVar5] = 0x7d;
  }
  IVar6 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSString,"stringWithCharacters:length:",local_88,iVar14);
  if (lVar7 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar6;
}

