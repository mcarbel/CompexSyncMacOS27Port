// ============================================================================
// Function : FUN_100015a21
// Address  : 0x100015a21
// Signature: undefined FUN_100015a21()
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

void FUN_100015a21(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  if (param_3 != 0) {
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"setObject:forKey:");
    return;
  }
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"removeObjectForKey:",param_4);
  return;
}

