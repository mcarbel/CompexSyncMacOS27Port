// ============================================================================
// Function : init
// Address  : 0x10000fcba
// Signature: ID init(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _objc_release@0x100017378, _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxSyncDevices::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  ID local_28;
  class_t *local_20;
  
  local_20 = &objc::class_t::CpxSyncDevices;
  local_28 = param_1;
  lVar2 = _objc_msgSendSuper2(&local_28,"init");
  puVar1 = PTR__objc_msgSend_100026130;
  IVar5 = 0;
  if (lVar2 != 0) {
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableSet,"alloc");
    uVar4 = (*(code *)puVar1)(uVar3,"initWithCapacity:",2);
    uVar3 = *(undefined8 *)(lVar2 + devices);
    *(undefined8 *)(lVar2 + devices) = uVar4;
    _objc_release(uVar3);
    uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableSet,"alloc");
    uVar4 = (*(code *)puVar1)(uVar3,"initWithCapacity:",1);
    uVar3 = *(undefined8 *)(lVar2 + delegates);
    *(undefined8 *)(lVar2 + delegates) = uVar4;
    _objc_release(uVar3);
    uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSLock,"alloc");
    uVar4 = (*(code *)puVar1)(uVar3,"init");
    uVar3 = *(undefined8 *)(lVar2 + devicesLock);
    *(undefined8 *)(lVar2 + devicesLock) = uVar4;
    _objc_release(uVar3);
    IVar5 = _objc_retain(lVar2);
  }
  _objc_release(lVar2);
  return IVar5;
}

