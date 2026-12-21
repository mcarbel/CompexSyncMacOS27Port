// ============================================================================
// Function : FUN_10001637c
// Address  : 0x10001637c
// Signature: undefined FUN_10001637c()
// Callees  : _objc_msgSend@0x100038248, FUN_100017164@0x100017164
// ============================================================================

undefined8 FUN_10001637c(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_100017164(param_3);
  uVar2 = (*DAT_10002ffb0)(param_1,param_2,lVar1);
  if (lVar1 != param_3) {
    (*(code *)PTR__objc_msgSend_100026130)(lVar1,"release");
  }
  return uVar2;
}

