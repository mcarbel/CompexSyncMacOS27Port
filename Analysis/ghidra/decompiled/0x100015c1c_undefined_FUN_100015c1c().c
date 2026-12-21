// ============================================================================
// Function : FUN_100015c1c
// Address  : 0x100015c1c
// Signature: undefined FUN_100015c1c()
// Callees  : _ivar_getOffset@0x1000172fa, _object_getClass@0x1000173a2, _ivar_getName@0x1000172f4, _class_getSuperclass@0x1000172dc, _class_getInstanceVariable@0x1000172d0, _class_getIvarLayout@0x1000172d6, _objc_msgSend@0x100038248
// ============================================================================

void FUN_100015c1c(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar2 = _object_getClass(param_1);
    _ivar_getName(param_2);
    lVar9 = 0;
    if (lVar2 != 0) {
      do {
        lVar3 = _class_getInstanceVariable(lVar2);
        lVar9 = lVar2;
        if (lVar3 == param_2) break;
        lVar2 = _class_getSuperclass(lVar2);
        lVar9 = 0;
      } while (lVar2 != 0);
    }
    lVar2 = _ivar_getOffset(param_2);
    pbVar4 = *(byte **)((*(ulong *)(lVar9 + 0x20) & 0x7ffffffffff8) + 8);
    if ((*pbVar4 & 0x80) != 0) {
      iVar8 = *(int *)(pbVar4 + 4);
      pbVar4 = (byte *)_class_getIvarLayout(lVar9);
      puVar1 = PTR__objc_msgSend_100026130;
      if (pbVar4 != (byte *)0x0) {
        uVar5 = (ulong)(iVar8 + 7U & 0xfffffff8);
        bVar7 = *pbVar4;
        if (bVar7 != 0) {
          uVar6 = 0;
          do {
            uVar6 = (bVar7 >> 4) + uVar6;
            if ((bVar7 & 0xf) != 0) {
              iVar8 = -(bVar7 & 0xf);
              do {
                if (lVar2 - uVar5 >> 3 == uVar6) {
                  lVar9 = *(long *)(param_1 + lVar2);
                  if (lVar9 == param_3) {
                    return;
                  }
                  (*(code *)PTR__objc_msgSend_100026130)(param_3,"retain");
                  *(long *)(param_1 + lVar2) = param_3;
                  (*(code *)puVar1)(lVar9,"release");
                  return;
                }
                if ((long)(lVar2 - uVar5 >> 3) < (long)uVar6) goto LAB_100015d1a;
                uVar6 = uVar6 + 1;
                iVar8 = iVar8 + 1;
              } while (iVar8 != 0);
            }
            pbVar4 = pbVar4 + 1;
            bVar7 = *pbVar4;
          } while (bVar7 != 0);
        }
      }
    }
LAB_100015d1a:
    *(long *)(param_1 + lVar2) = param_3;
  }
  return;
}

