// ============================================================================
// Function : initWithString:
// Address  : 0x100014073
// Signature: ID initWithString:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_msgSendSuper2@0x100017366, _objc_msgSend@0x100038248, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Guid::initWithString_(ID param_1,SEL param_2,ID param_3)

{
  char cVar1;
  undefined8 uVar2;
  ID IVar3;
  ID local_28;
  class_t *local_20;
  
  uVar2 = _objc_retain(param_3);
  local_20 = &objc::class_t::Guid;
  local_28 = param_1;
  IVar3 = _objc_msgSendSuper2(&local_28,"init");
  if (IVar3 != 0) {
    cVar1 = (*(code *)PTR__objc_msgSend_100026130)
                      (&objc::class_t::Guid,"guidBytesFromString:bytes:",uVar2,IVar3 + data);
    if (cVar1 == '\0') {
      (*(code *)PTR__objc_msgSend_100026130)
                (&_OBJC_CLASS___NSException,"raise:format:",&cf_Guidwrongformat,
                 &cf_Thestring__isnotavalueguid,uVar2);
    }
  }
  _objc_release(uVar2);
  return IVar3;
}

