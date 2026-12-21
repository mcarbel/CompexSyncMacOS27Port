// ============================================================================
// Function : FUN_100016422
// Address  : 0x100016422
// Signature: undefined FUN_100016422()
// Callees  : _objc_msgSend@0x100038248, FUN_100017164@0x100017164
// ============================================================================

void FUN_100016422(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  
  lVar1 = FUN_100017164(param_4);
  (*DAT_10002ffc0)(param_1,param_2,param_3,lVar1);
  if (lVar1 != param_4) {
    (*(code *)PTR__objc_msgSend_100026130)(lVar1,"release");
    return;
  }
  return;
}

