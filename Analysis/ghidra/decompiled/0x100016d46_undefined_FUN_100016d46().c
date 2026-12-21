// ============================================================================
// Function : FUN_100016d46
// Address  : 0x100016d46
// Signature: undefined FUN_100016d46()
// Callers  : FUN_1000168cd@0x1000168cd
// Callees  : _calloc@0x100017402, _memcpy@0x100017444, _bzero@0x1000173fc
// ============================================================================

void * FUN_100016d46(long param_1,long param_2)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    pvVar2 = _calloc(param_2 + 0x28,1);
    return pvVar2;
  }
  uVar1 = *(uint *)(param_1 + 0x38);
  uVar3 = (ulong)*(uint *)(param_1 + 0x3c);
  pvVar2 = _calloc(((ulong)uVar1 + 7 & 0x1fffffff8) + param_2,1);
  _memcpy(pvVar2,(void *)(param_1 - uVar3),(ulong)uVar1);
  _bzero((void *)((long)pvVar2 + uVar3),0x28);
  *(undefined8 *)((long)pvVar2 + uVar3 + 0x40) = 0;
  return (void *)((long)pvVar2 + uVar3);
}

