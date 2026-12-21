// ============================================================================
// Function : FUN_10001620a
// Address  : 0x10001620a
// Signature: undefined FUN_10001620a()
// Callees  : _class_getSuperclass@0x1000172dc, _object_getIvar@0x1000173a8
// ============================================================================

undefined8 FUN_10001620a(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
  lVar1 = _object_getIvar(param_1,DAT_10002ff68);
  while( true ) {
    if (lVar1 == 0) {
      return 0;
    }
    if (lVar1 == param_3) break;
    lVar1 = _class_getSuperclass(lVar1);
  }
  return 1;
}

