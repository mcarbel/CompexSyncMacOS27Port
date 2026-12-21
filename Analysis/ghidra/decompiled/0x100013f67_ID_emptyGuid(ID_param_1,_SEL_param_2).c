// ============================================================================
// Function : emptyGuid
// Address  : 0x100013f67
// Signature: ID emptyGuid(ID param_1, SEL param_2)
// Callees  : _objc_retainAutoreleaseReturnValue@0x10001738a, _objc_release@0x100017378, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID Guid::emptyGuid(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ID IVar5;
  
  puVar1 = PTR__objc_msgSend_100026130;
  if (DAT_10002fe50 == 0) {
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::Guid,"alloc");
    lVar4 = (*(code *)puVar1)(uVar3,"init");
    lVar2 = DAT_10002fe50;
    DAT_10002fe50 = lVar4;
    _objc_release(lVar2);
  }
  IVar5 = _objc_retainAutoreleaseReturnValue(DAT_10002fe50);
  return IVar5;
}

