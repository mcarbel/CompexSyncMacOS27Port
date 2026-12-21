// ============================================================================
// Function : FUN_100015d73
// Address  : 0x100015d73
// Signature: undefined FUN_100015d73()
// Callees  : _objc_msgSend@0x100038248, _object_getClass@0x1000173a2, _class_getInstanceSize@0x1000172ca, _calloc@0x100017402, _class_getSuperclass@0x1000172dc, _class_getIvarLayout@0x1000172d6, _memcpy@0x100017444
// ============================================================================

void * FUN_100015d73(void *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  byte *pbVar4;
  void *pvVar5;
  byte bVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  
  pvVar5 = (void *)0x0;
  if (param_1 != (void *)0x0) {
    lVar1 = _object_getClass(param_1);
    lVar2 = _class_getInstanceSize(lVar1);
    pvVar3 = _calloc(1,lVar2 + param_2);
    pvVar5 = (void *)0x0;
    if (pvVar3 != (void *)0x0) {
      _memcpy(pvVar3,param_1,lVar2 + param_2);
      for (; pvVar5 = pvVar3, lVar1 != 0; lVar1 = _class_getSuperclass(lVar1)) {
        if ((**(byte **)((*(ulong *)(lVar1 + 0x20) & 0x7ffffffffff8) + 8) & 0x80) != 0) {
          for (lVar1 = _object_getClass(param_1); lVar1 != 0; lVar1 = _class_getSuperclass(lVar1)) {
            if ((((**(byte **)((*(ulong *)(lVar1 + 0x20) & 0x7ffffffffff8) + 8) & 0x80) != 0) &&
                (pbVar4 = (byte *)_class_getIvarLayout(lVar1), pbVar4 != (byte *)0x0)) &&
               (bVar6 = *pbVar4, bVar6 != 0)) {
              plVar8 = (long *)(((ulong)(*(int *)(*(long *)((*(ulong *)(lVar1 + 0x20) &
                                                            0x7ffffffffff8) + 8) + 4) + 7) &
                                0xfffffff8) + (long)pvVar3);
              do {
                pbVar4 = pbVar4 + 1;
                plVar7 = plVar8 + (bVar6 >> 4);
                if ((bVar6 & 0xf) != 0) {
                  iVar9 = -(bVar6 & 0xf);
                  do {
                    if (*plVar7 != 0) {
                      (*(code *)PTR__objc_msgSend_100026130)(*plVar7,"retain");
                    }
                    plVar7 = plVar7 + 1;
                    iVar9 = iVar9 + 1;
                  } while (iVar9 != 0);
                  plVar7 = plVar8 + (ulong)(bVar6 >> 4) +
                                    (((ulong)bVar6 & 0xf) + 0xffffffff & 0xffffffff) + 1;
                }
                bVar6 = *pbVar4;
                plVar8 = plVar7;
              } while (bVar6 != 0);
            }
          }
          return pvVar3;
        }
      }
    }
  }
  return pvVar5;
}

