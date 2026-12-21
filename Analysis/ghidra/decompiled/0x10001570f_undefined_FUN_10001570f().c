// ============================================================================
// Function : FUN_10001570f
// Address  : 0x10001570f
// Signature: undefined FUN_10001570f()
// Callers  : FUN_10001601f@0x10001601f, FUN_10001565b@0x10001565b, FUN_100015a49@0x100015a49
// Callees  : _strcmp@0x10001745c
// ============================================================================

void FUN_10001570f(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  long local_80;
  long local_68;
  long local_60;
  long local_50;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    piVar9 = (int *)(param_1 + 0x20);
    lVar11 = 0;
    local_80 = 0;
    piVar7 = piVar9;
    iVar13 = iVar1;
    do {
      if (*piVar7 == 0x19) {
        iVar5 = _strcmp((char *)(piVar7 + 2),"__TEXT");
        if (iVar5 == 0) {
          local_80 = param_1 - *(long *)(piVar7 + 6);
        }
        else {
          iVar5 = _strcmp((char *)(piVar7 + 2),"__LINKEDIT");
          if (iVar5 == 0) {
            lVar11 = (*(long *)(piVar7 + 6) + local_80) - *(long *)(piVar7 + 10);
          }
        }
      }
      piVar7 = (int *)((long)piVar7 + (ulong)(uint)piVar7[1]);
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    local_50 = 0;
    if ((lVar11 != 0) && (iVar1 != 0)) {
      local_60 = 0;
      local_68 = 0;
      piVar7 = piVar9;
      iVar13 = iVar1;
      do {
        if (*piVar7 == 0xb) {
          local_50 = (ulong)(uint)piVar7[0xe] + lVar11;
        }
        else if (*piVar7 == 2) {
          local_68 = (ulong)(uint)piVar7[4] + lVar11;
          local_60 = (ulong)(uint)piVar7[2] + lVar11;
        }
        piVar7 = (int *)((long)piVar7 + (ulong)(uint)piVar7[1]);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      if ((((local_50 != 0) && (local_68 != 0)) && (local_60 != 0)) && (iVar1 != 0)) {
        iVar13 = 0;
        do {
          if (*piVar9 == 0x19) {
            uVar2 = piVar9[0x10];
            for (piVar7 = piVar9 + 0x12; piVar7 < piVar9 + (ulong)uVar2 * 0x14 + 0x12;
                piVar7 = piVar7 + 0x14) {
              if ((char)piVar7[0x10] == '\a') {
                uVar4 = *(ulong *)(piVar7 + 10);
                uVar8 = 0;
                if (uVar4 >> 3 != 0) {
                  lVar11 = *(long *)(piVar7 + 8);
                  iVar5 = piVar7[0x11];
                  do {
                    uVar3 = *(uint *)(local_50 + (ulong)(uint)((int)uVar8 + iVar5) * 4);
                    if ((((ulong)uVar3 != 0x80000000) && (uVar3 != 0x40000000)) &&
                       (uVar3 = *(uint *)(local_60 + (ulong)uVar3 * 0x10), param_3 != 0)) {
                      uVar10 = 1;
                      uVar12 = 0;
                      do {
                        iVar6 = _strcmp(*(char **)(param_2 + uVar12 * 0x10),
                                        (char *)((ulong)uVar3 + local_68));
                        if (iVar6 == 0) {
                          *(undefined8 *)(lVar11 + local_80 + uVar8 * 8) =
                               *(undefined8 *)(param_2 + 8 + uVar12 * 0x10);
                          break;
                        }
                        uVar12 = (ulong)uVar10;
                        uVar10 = uVar10 + 1;
                      } while (uVar12 < param_3);
                    }
                    uVar8 = (ulong)((int)uVar8 + 1);
                  } while (uVar8 < uVar4 >> 3);
                }
              }
            }
          }
          piVar9 = (int *)((long)piVar9 + (ulong)(uint)piVar9[1]);
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar1);
      }
    }
  }
  return;
}

