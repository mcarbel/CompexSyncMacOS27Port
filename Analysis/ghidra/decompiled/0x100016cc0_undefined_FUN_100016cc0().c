// ============================================================================
// Function : FUN_100016cc0
// Address  : 0x100016cc0
// Signature: undefined FUN_100016cc0()
// Callers  : FUN_100016580@0x100016580
// Callees  : _class_addProperty@0x1000172b8, _property_copyAttributeList@0x1000173b4, _free@0x100017426
// ============================================================================

void FUN_100016cc0(undefined8 param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_34;
  
  piVar4 = *(int **)(param_2 + 0x40);
  if ((piVar4 != (int *)0x0) && (piVar4[1] != 0)) {
    uVar3 = 0;
    do {
      iVar1 = *piVar4;
      pvVar2 = (void *)_property_copyAttributeList
                                 ((long)piVar4 + (ulong)(iVar1 * uVar3) + 8,&local_34);
      _class_addProperty(param_1,*(undefined8 *)((long)piVar4 + (ulong)(iVar1 * uVar3) + 8),pvVar2,
                         local_34);
      if (pvVar2 != (void *)0x0) {
        _free(pvVar2);
      }
      uVar3 = uVar3 + 1;
      piVar4 = *(int **)(param_2 + 0x40);
    } while (uVar3 < (uint)piVar4[1]);
  }
  return;
}

