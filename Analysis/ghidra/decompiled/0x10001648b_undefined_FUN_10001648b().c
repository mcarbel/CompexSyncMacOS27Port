// ============================================================================
// Function : FUN_10001648b
// Address  : 0x10001648b
// Signature: undefined FUN_10001648b()
// Callees  : _objc_msgSend@0x100038248, FUN_100017164@0x100017164
// ============================================================================

void FUN_10001648b(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(DAT_10002ff88,"alloc");
  uVar2 = (*(code *)puVar1)(uVar2,"init");
  uVar3 = (*(code *)puVar1)(param_3,"keyEnumerator");
  lVar4 = (*(code *)puVar1)(uVar3,"nextObject");
  while (lVar4 != 0) {
    lVar5 = FUN_100017164(lVar4);
    uVar6 = (*(code *)puVar1)(param_3,"objectForKey:",lVar4);
    (*(code *)puVar1)(uVar2,"setObject:forKey:",uVar6,lVar5);
    if (lVar5 != lVar4) {
      (*(code *)PTR__objc_msgSend_100026130)(lVar5,"release");
    }
    lVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"nextObject");
  }
  (*DAT_10002ffc8)(param_1,param_2,uVar2);
  (*(code *)PTR__objc_msgSend_100026130)(uVar2,"release");
  return;
}

