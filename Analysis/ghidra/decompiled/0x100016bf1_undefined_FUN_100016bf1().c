// ============================================================================
// Function : FUN_100016bf1
// Address  : 0x100016bf1
// Signature: undefined FUN_100016bf1()
// Callers  : FUN_100016580@0x100016580
// Callees  : _sel_getUid@0x1000173c0, _class_addMethod@0x1000172b2
// ============================================================================

void FUN_100016bf1(long param_1,byte *param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  ulong uVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_2 + 0x20);
  if (piVar5 != (int *)0x0) {
    if (piVar5[1] != 0) {
      uVar4 = 0;
      do {
        uVar3 = (ulong)(*piVar5 * uVar4);
        uVar1 = _sel_getUid(*(undefined8 *)((long)piVar5 + uVar3 + 8));
        _class_addMethod(param_1,uVar1,*(undefined8 *)((long)piVar5 + uVar3 + 0x18),
                         *(undefined8 *)((long)piVar5 + uVar3 + 0x10));
        uVar4 = uVar4 + 1;
        piVar5 = *(int **)(param_2 + 0x20);
      } while (uVar4 < (uint)piVar5[1]);
    }
    if ((*param_2 & 4) != 0) {
      puVar2 = (uint *)(*(ulong *)(param_1 + 0x20) & 0x7ffffffffff8);
      *puVar2 = *puVar2 | 0x180000;
    }
  }
  return;
}

