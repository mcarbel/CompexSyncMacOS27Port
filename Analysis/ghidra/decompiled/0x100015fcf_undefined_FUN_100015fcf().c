// ============================================================================
// Function : FUN_100015fcf
// Address  : 0x100015fcf
// Signature: undefined FUN_100015fcf()
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

void FUN_100015fcf(long *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  
  puVar2 = PTR__objc_msgSend_100026130;
  lVar1 = *param_1;
  if (lVar1 != param_2) {
    (*(code *)PTR__objc_msgSend_100026130)(param_2,"retain");
    *param_1 = param_2;
    (*(code *)puVar2)(lVar1,"release");
    return;
  }
  return;
}

