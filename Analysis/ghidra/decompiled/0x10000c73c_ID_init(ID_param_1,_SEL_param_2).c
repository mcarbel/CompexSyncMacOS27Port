// ============================================================================
// Function : init
// Address  : 0x10000c73c
// Signature: ID init(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retain@0x10001737e, _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID ServiceSyncClient::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  ID local_38;
  class_t *local_30;
  
  local_30 = &objc::class_t::ServiceSyncClient;
  local_38 = param_1;
  lVar2 = _objc_msgSendSuper2(&local_38,"init");
  puVar1 = PTR__objc_msgSend_100026130;
  IVar6 = 0;
  if (lVar2 != 0) {
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CpxPreferences,"webServiceUrl");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
    uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSURL,"URLWithString:",uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue(uVar3);
    uVar3 = *(undefined8 *)(lVar2 + url);
    *(undefined8 *)(lVar2 + url) = uVar5;
    _objc_release(uVar3);
    _objc_release(uVar4);
    IVar6 = _objc_retain(lVar2);
  }
  _objc_release(lVar2);
  return IVar6;
}

