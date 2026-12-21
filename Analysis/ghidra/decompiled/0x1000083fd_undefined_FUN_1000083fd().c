// ============================================================================
// Function : FUN_1000083fd
// Address  : 0x1000083fd
// Signature: undefined FUN_1000083fd()
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

void FUN_1000083fd(long param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x20),"setLoading:",0);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x20),"closeWindow");
  return;
}

