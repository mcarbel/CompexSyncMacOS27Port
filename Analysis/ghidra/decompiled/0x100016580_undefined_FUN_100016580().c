// ============================================================================
// Function : FUN_100016580
// Address  : 0x100016580
// Signature: undefined FUN_100016580()
// Callees  : FUN_100016cc0@0x100016cc0, FUN_100016bf1@0x100016bf1, _objc_registerClassPair@0x100017372, _object_getClass@0x1000173a2, _class_addMethod@0x1000172b2, ___stack_chk_fail@0x1000173de, _objc_initializeClassPair@0x10001735a, FUN_100016c75@0x100016c75, _objc_msgSend@0x100038248, _bzero@0x1000173fc
// ============================================================================

long FUN_100016580(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  int *piVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  
  lVar2 = *(long *)PTR____stack_chk_guard_100026080;
  puVar3 = (undefined8 *)*param_1;
  uVar23 = param_1[4];
  pbVar27 = (byte *)(uVar23 & 0x7ffffffffff8);
  if (*(int *)pbVar27 < 0) {
    pbVar27 = *(byte **)(pbVar27 + 8);
  }
  uVar4 = puVar3[4];
  piVar22 = (int *)(uVar4 & 0x7ffffffffff8);
  if (*piVar22 < 0) {
    piVar22 = *(int **)(piVar22 + 2);
  }
  if ((param_1[1] != 0) || (lVar19 = 0, lVar21 = lVar2, (*pbVar27 & 2) != 0)) {
    uVar20 = param_1[4];
    uVar5 = param_1[3];
    uVar6 = param_1[2];
    uVar7 = *param_1;
    uVar8 = param_1[1];
    uVar9 = puVar3[4];
    uVar10 = puVar3[3];
    uVar11 = puVar3[2];
    uVar12 = *puVar3;
    uVar13 = puVar3[1];
    uVar18 = (*(code *)PTR__objc_msgSend_100026130)(param_1[1],"self");
    _bzero(param_1,0x28);
    _bzero(puVar3,0x28);
    lVar19 = _objc_initializeClassPair(uVar18,*(undefined8 *)(pbVar27 + 0x18),param_1,puVar3);
    if (lVar19 == 0) {
      param_1[4] = uVar20;
      param_1[3] = uVar5;
      param_1[2] = uVar6;
      param_1[1] = uVar8;
      *param_1 = uVar7;
      puVar3[4] = uVar9;
      puVar3[3] = uVar10;
      puVar3[2] = uVar11;
      puVar3[1] = uVar13;
      *puVar3 = uVar12;
      lVar19 = 0;
    }
    else {
      uVar20 = _object_getClass(lVar19);
      param_1[4] = param_1[4] | uVar23 & 0xffff800000000007;
      puVar3[4] = puVar3[4] | uVar4 & 0xffff800000000007;
      pbVar26 = (byte *)(*(ulong *)(lVar19 + 0x20) & 0x7ffffffffff8);
      if (*(int *)pbVar26 < 0) {
        pbVar26 = *(byte **)(pbVar26 + 8);
      }
      piVar14 = *(int **)(pbVar27 + 0x30);
      if (piVar14 != (int *)0x0) {
        uVar25 = piVar14[1];
        uVar17 = 0;
        if (uVar25 != 0) {
          uVar23 = 0;
          uVar17 = 0;
          uVar24 = uVar25;
          do {
            iVar1 = *(int *)((long)piVar14 + uVar23 + 0x20);
            uVar16 = 1 << ((byte)iVar1 & 0x1f);
            if (iVar1 == -1) {
              uVar16 = 8;
            }
            if (uVar17 < uVar16) {
              uVar17 = uVar16;
            }
            uVar23 = (ulong)(uint)((int)uVar23 + *piVar14);
            uVar24 = uVar24 - 1;
          } while (uVar24 != 0);
        }
        uVar24 = *(uint *)(pbVar26 + 4);
        if (uVar24 % uVar17 != 0) {
          uVar24 = (uVar24 + uVar17) - uVar24 % uVar17;
          *(uint *)(pbVar26 + 4) = uVar24;
        }
        uVar17 = *(uint *)(pbVar27 + 4);
        uVar16 = uVar17;
        if (uVar24 < uVar17) {
          *(uint *)(pbVar26 + 4) = uVar17;
          uVar16 = *(uint *)(pbVar27 + 4);
          uVar24 = uVar17;
        }
        *(uint *)(pbVar26 + 8) = *(int *)(pbVar27 + 8) + (uVar24 - uVar16);
        if (uVar25 != 0) {
          uVar17 = 0;
          do {
            piVar15 = *(int **)((long)piVar14 + (ulong)(*piVar14 * uVar17) + 8);
            if (piVar15 != (int *)0x0) {
              *piVar15 = *piVar15 + (uVar24 - uVar16);
              uVar25 = piVar14[1];
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar25);
        }
        if ((*pbVar27 & 0x80) == 0) {
          *(char **)(pbVar26 + 0x10) = "";
          *(char **)(pbVar26 + 0x38) = "";
        }
        else {
          *(undefined8 *)(pbVar26 + 0x10) = *(undefined8 *)(pbVar27 + 0x10);
          *(undefined8 *)(pbVar26 + 0x38) = *(undefined8 *)(pbVar27 + 0x38);
          *pbVar26 = *pbVar26 | 0x80;
        }
        *(int **)(pbVar26 + 0x30) = piVar14;
      }
      FUN_100016bf1(lVar19,pbVar27);
      FUN_100016bf1(uVar20,piVar22);
      FUN_100016c75(lVar19,pbVar27);
      FUN_100016c75(uVar20,piVar22);
      FUN_100016cc0(lVar19,pbVar27);
      FUN_100016cc0(uVar20,piVar22);
      if ((*pbVar27 & 2) != 0) {
        _class_addMethod(uVar20,"initialize",FUN_100016d40,"v@:");
      }
      _objc_registerClassPair(lVar19);
    }
    lVar21 = *(long *)PTR____stack_chk_guard_100026080;
  }
  if (lVar21 == lVar2) {
    return lVar19;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

