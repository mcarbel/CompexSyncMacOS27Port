// ============================================================================
// Function : FUN_100015f55
// Address  : 0x100015f55
// Signature: undefined FUN_100015f55()
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

void FUN_100015f55(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"retain");
  (*(code *)puVar1)(uVar2,"autorelease");
  return;
}

