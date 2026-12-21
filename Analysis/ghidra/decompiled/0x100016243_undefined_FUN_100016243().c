// ============================================================================
// Function : FUN_100016243
// Address  : 0x100016243
// Signature: undefined FUN_100016243()
// Callers  : FUN_100015232@0x100015232
// Callees  : _class_getInstanceMethod@0x1000172c4, _method_setImplementation@0x100017300
// ============================================================================

void FUN_100016243(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  code *pcVar2;
  
  lVar1 = _class_getInstanceMethod();
  if (lVar1 == 0) {
    pcVar2 = FUN_10001712e;
  }
  else {
    pcVar2 = (code *)_method_setImplementation(lVar1,param_3);
  }
  *param_4 = pcVar2;
  return;
}

