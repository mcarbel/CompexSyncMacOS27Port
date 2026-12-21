// ============================================================================
// Function : FUN_100016c75
// Address  : 0x100016c75
// Signature: undefined FUN_100016c75()
// Callers  : FUN_100016580@0x100016580
// Callees  : _class_addProtocol@0x1000172be
// ============================================================================

void FUN_100016c75(undefined8 param_1,long param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  
  puVar1 = *(ulong **)(param_2 + 0x28);
  if ((puVar1 != (ulong *)0x0) && (*puVar1 != 0)) {
    uVar2 = 0;
    uVar3 = 1;
    do {
      _class_addProtocol(param_1,puVar1[uVar2 + 1]);
      puVar1 = *(ulong **)(param_2 + 0x28);
      bVar4 = uVar3 < *puVar1;
      uVar2 = uVar3;
      uVar3 = (ulong)((int)uVar3 + 1);
    } while (bVar4);
  }
  return;
}

