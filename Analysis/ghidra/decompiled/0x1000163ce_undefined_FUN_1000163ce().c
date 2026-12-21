// ============================================================================
// Function : FUN_1000163ce
// Address  : 0x1000163ce
// Signature: undefined FUN_1000163ce()
// Callees  : _objc_msgSend@0x100038248, FUN_100017164@0x100017164
// ============================================================================

void FUN_1000163ce(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
  lVar1 = FUN_100017164(param_3);
  (*DAT_10002ffb8)(param_1,param_2,lVar1);
  if (lVar1 != param_3) {
    (*(code *)PTR__objc_msgSend_100026130)(lVar1,"release");
    return;
  }
  return;
}

