// ============================================================================
// Function : initWithPortName:
// Address  : 0x100011786
// Signature: ID initWithPortName:(ID param_1, SEL param_2, __IOHIDDevice * param_3)
// Callees  : _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _objc_release@0x100017378, _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID CpxRSFunctions::initWithPortName_(ID param_1,SEL param_2,__IOHIDDevice *param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  ID local_30;
  class_t *local_28;
  
  local_28 = &objc::class_t::CpxRSFunctions;
  local_30 = param_1;
  lVar2 = _objc_msgSendSuper2(&local_30,"init");
  puVar1 = PTR__objc_msgSend_100026130;
  IVar5 = 0;
  if (lVar2 != 0) {
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CpxRSUnit,"alloc");
    uVar4 = (*(code *)puVar1)(uVar3,"initWithPortName:",param_3);
    uVar3 = *(undefined8 *)(lVar2 + unit);
    *(undefined8 *)(lVar2 + unit) = uVar4;
    _objc_release(uVar3);
    IVar5 = _objc_retain(lVar2);
  }
  _objc_release(lVar2);
  return IVar5;
}

