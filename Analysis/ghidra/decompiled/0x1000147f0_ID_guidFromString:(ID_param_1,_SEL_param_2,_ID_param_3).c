// ============================================================================
// Function : guidFromString:
// Address  : 0x1000147f0
// Signature: ID guidFromString:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_autoreleaseReturnValue@0x10001730c, ___stack_chk_fail@0x1000173de, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Guid::guidFromString_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  ID IVar2;
  undefined *puVar3;
  char cVar4;
  undefined8 uVar5;
  undefined1 local_38 [24];
  long local_20;
  
  lVar1 = *(long *)PTR____stack_chk_guard_100026080;
  local_20 = lVar1;
  cVar4 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"guidBytesFromString:bytes:",param_3,local_38);
  puVar3 = PTR__objc_msgSend_100026130;
  uVar5 = 0;
  if (cVar4 != '\0') {
    uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::Guid,"alloc");
    uVar5 = (*(code *)puVar3)(uVar5,"initWithBytes:",local_38);
  }
  if (lVar1 == local_20) {
    IVar2 = _objc_autoreleaseReturnValue();
    return IVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar5);
}

