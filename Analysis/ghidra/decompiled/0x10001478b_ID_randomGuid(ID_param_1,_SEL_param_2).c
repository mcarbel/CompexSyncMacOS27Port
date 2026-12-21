// ============================================================================
// Function : randomGuid
// Address  : 0x10001478b
// Signature: ID randomGuid(ID param_1, SEL param_2)
// Callees  : _CFRelease@0x1000174a4, _objc_autoreleaseReturnValue@0x10001730c, _objc_msgSend@0x100038248, _CFUUIDCreate@0x1000174c2, _CFUUIDGetUUIDBytes@0x1000174c8
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID Guid::randomGuid(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined1 auVar4 [16];
  
  uVar2 = _CFUUIDCreate(0);
  auVar4 = _CFUUIDGetUUIDBytes(uVar2);
  _CFRelease(uVar2);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::Guid,"alloc");
  uVar2 = (*(code *)puVar1)(uVar2,"initWithCFUUIDBytes:",auVar4._0_8_,auVar4._8_8_);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}

