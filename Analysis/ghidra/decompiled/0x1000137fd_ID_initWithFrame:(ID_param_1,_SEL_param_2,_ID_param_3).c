// ============================================================================
// Function : initWithFrame:
// Address  : 0x1000137fd
// Signature: ID initWithFrame:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSendSuper2@0x100017366, _objc_release@0x100017378, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID CpxLiveRecord::initWithFrame_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  ID IVar6;
  ID local_30;
  class_t *local_28;
  
  uVar3 = _objc_retain(param_3);
  local_28 = &objc::class_t::CpxLiveRecord;
  local_30 = param_1;
  lVar4 = _objc_msgSendSuper2(&local_30,"init");
  lVar2 = frame;
  IVar6 = 0;
  if (lVar4 != 0) {
    uVar5 = _objc_retain(uVar3);
    uVar1 = *(undefined8 *)(lVar4 + lVar2);
    *(undefined8 *)(lVar4 + lVar2) = uVar5;
    _objc_release(uVar1);
    IVar6 = _objc_retain(lVar4);
  }
  _objc_release(uVar3);
  _objc_release(lVar4);
  return IVar6;
}

