// ============================================================================
// Function : init:
// Address  : 0x1000139af
// Signature: ID init:(ID param_1, SEL param_2, char param_3)
// Callees  : _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x14 bytes */

ID CpxFrame::init_(ID param_1,SEL param_2,char param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  ID local_30;
  class_t *local_28;
  
  local_28 = &objc::class_t::CpxFrame;
  local_30 = param_1;
  lVar2 = _objc_msgSendSuper2(&local_30,"init");
  IVar5 = 0;
  if (lVar2 != 0) {
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableData,"alloc");
    puVar1 = PTR__objc_msgSend_100026130;
    if (param_3 == '\0') {
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"initWithLength:",0x48);
      uVar3 = *(undefined8 *)(lVar2 + frame);
      *(undefined8 *)(lVar2 + frame) = uVar4;
      _objc_release(uVar3);
      uVar3 = 0x12;
    }
    else {
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"initWithLength:",0x408);
      uVar3 = *(undefined8 *)(lVar2 + frame);
      *(undefined8 *)(lVar2 + frame) = uVar4;
      _objc_release(uVar3);
      uVar3 = 0xffffff92;
    }
    (*(code *)puVar1)(lVar2,"setByteValue:atIndex:",uVar3,0);
    *(undefined8 *)(lVar2 + argsLength) = 0;
    IVar5 = _objc_retain(lVar2);
  }
  _objc_release(lVar2);
  return IVar5;
}

