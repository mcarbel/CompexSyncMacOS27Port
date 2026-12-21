// ============================================================================
// Function : FUN_10000a82b
// Address  : 0x10000a82b
// Signature: undefined FUN_10000a82b()
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

void FUN_10000a82b(long param_1)

{
  undefined *puVar1;
  short sVar2;
  
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)
            (*(undefined8 *)(param_1 + 0x20),"setCurrentDevice:",*(undefined8 *)(param_1 + 0x28));
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x28),"setDelegate:",*(undefined8 *)(param_1 + 0x20));
  sVar2 = (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x28),"deviceStatus");
  if (sVar2 != 1) {
    (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x20),"initDevice");
  }
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + 0x20),"updateConnectionStatus");
  return;
}

