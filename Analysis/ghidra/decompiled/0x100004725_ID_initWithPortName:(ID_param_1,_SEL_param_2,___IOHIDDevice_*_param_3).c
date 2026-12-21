// ============================================================================
// Function : initWithPortName:
// Address  : 0x100004725
// Signature: ID initWithPortName:(ID param_1, SEL param_2, __IOHIDDevice * param_3)
// Callees  : _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _objc_release@0x100017378, _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID CpxRSDriver::initWithPortName_(ID param_1,SEL param_2,__IOHIDDevice *param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  ID local_30;
  class_t *local_28;
  
  local_28 = &objc::class_t::CpxRSDriver;
  local_30 = param_1;
  lVar3 = _objc_msgSendSuper2(&local_30,"init");
  IVar6 = 0;
  if (lVar3 != 0) {
    *(__IOHIDDevice **)(lVar3 + portName) = param_3;
    puVar1 = PTR__objc_msgSend_100026130;
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSCondition,"alloc");
    uVar5 = (*(code *)puVar1)(uVar4,"init");
    lVar2 = condition;
    uVar4 = *(undefined8 *)(lVar3 + condition);
    *(undefined8 *)(lVar3 + condition) = uVar5;
    _objc_release(uVar4);
    (*(code *)puVar1)(*(undefined8 *)(lVar3 + lVar2),"setName:",&cf_Device);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSLock,"alloc");
    uVar5 = (*(code *)puVar1)(uVar4,"init");
    uVar4 = *(undefined8 *)(lVar3 + lock);
    *(undefined8 *)(lVar3 + lock) = uVar5;
    _objc_release(uVar4);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSLock,"alloc");
    uVar5 = (*(code *)puVar1)(uVar4,"init");
    uVar4 = *(undefined8 *)(lVar3 + lastFrameLock);
    *(undefined8 *)(lVar3 + lastFrameLock) = uVar5;
    _objc_release(uVar4);
    IVar6 = _objc_retain(lVar3);
  }
  _objc_release(lVar3);
  return IVar6;
}

