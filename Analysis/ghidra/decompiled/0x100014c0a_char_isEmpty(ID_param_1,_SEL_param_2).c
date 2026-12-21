// ============================================================================
// Function : isEmpty
// Address  : 0x100014c0a
// Signature: char isEmpty(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char Guid::isEmpty(ID param_1,SEL param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::Guid,"emptyGuid");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  cVar2 = (*(code *)puVar1)(param_1,"isEqual:",uVar3);
  _objc_release(uVar3);
  return cVar2;
}

