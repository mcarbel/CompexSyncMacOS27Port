// ============================================================================
// Function : FUN_100015bc4
// Address  : 0x100015bc4
// Signature: undefined FUN_100015bc4()
// Callees  : _class_getInstanceVariable@0x1000172d0, _object_getClass@0x1000173a2, _object_setIvar@0x1000173ae
// ============================================================================

long FUN_100015bc4(long param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = _object_getClass(param_1);
    lVar2 = _class_getInstanceVariable(uVar1,param_2);
    lVar3 = 0;
    if (lVar2 != 0) {
      _object_setIvar(param_1,lVar2,param_3);
      lVar3 = lVar2;
    }
  }
  return lVar3;
}

