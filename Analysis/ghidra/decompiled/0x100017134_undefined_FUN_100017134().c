// ============================================================================
// Function : FUN_100017134
// Address  : 0x100017134
// Signature: undefined FUN_100017134()
// Callers  : FUN_10001629c@0x10001629c, FUN_100016276@0x100016276, FUN_100016289@0x100016289
// Callees  : _objc_constructInstance@0x10001731e, _object_getClass@0x1000173a2
// ============================================================================

undefined8 FUN_100017134(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = _object_getClass(param_1);
    uVar1 = _objc_constructInstance(uVar1,param_1);
    return uVar1;
  }
  return 0;
}

