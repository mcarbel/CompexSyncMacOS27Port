// ============================================================================
// Function : shakeWindow
// Address  : 0x100008652
// Signature: void shakeWindow(ID param_1, SEL param_2)
// Callees  : _objc_msgSend_stret@0x10001736c, _objc_release@0x100017378, _CGPathCloseSubpath@0x1000174d4, _CGPathAddLineToPoint@0x1000174ce, _objc_msgSend@0x100038248, _CGPathRelease@0x1000174e6, _objc_retainAutoreleasedReturnValue@0x100017390, _CGPathCreateMutable@0x1000174da, _CGPathMoveToPoint@0x1000174e0
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void LoginWindowController::shakeWindow(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  double local_58;
  undefined8 uStack_50;
  double local_48;
  undefined8 uStack_40;
  
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"window");
  lVar3 = _objc_retainAutoreleasedReturnValue(uVar2);
  if (lVar3 == 0) {
    local_48 = 0.0;
    uStack_40 = 0;
    local_58 = 0.0;
    uStack_50 = 0;
  }
  else {
    _objc_msgSend_stret(&local_58,lVar3,"frame");
  }
  _objc_release(lVar3);
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___CAKeyframeAnimation,"animation");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar4 = _CGPathCreateMutable();
  _CGPathMoveToPoint(SUB84(local_58,0),uStack_50,uVar4,0);
  lVar3 = 3;
  do {
    _CGPathAddLineToPoint(SUB84(local_58 - local_48 * 0.05000000074505806,0),uStack_50,uVar4,0);
    _CGPathAddLineToPoint(SUB84(local_48 * 0.05000000074505806 + local_58,0),uStack_50,uVar4);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  _CGPathCloseSubpath(uVar4);
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(uVar2,"setPath:",uVar4);
  _CGPathRelease(uVar4);
  (*(code *)puVar1)(0,uVar2,"setDuration:");
  uVar4 = (*(code *)puVar1)(param_1,"window");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObject:forKey:",uVar2,
                            &cf_frameOrigin);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  (*(code *)puVar1)(uVar4,"setAnimations:",uVar5);
  _objc_release(uVar5);
  _objc_release(uVar4);
  uVar4 = (*(code *)puVar1)(param_1,"window");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(uVar4,"animator");
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar6 = (*(code *)puVar1)(param_1,"window");
  lVar3 = _objc_retainAutoreleasedReturnValue(uVar6);
  if (lVar3 == 0) {
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    uVar7 = 0;
  }
  else {
    _objc_msgSend_stret(&local_78,lVar3,"frame");
    uVar7 = (undefined4)local_78;
  }
  (*(code *)PTR__objc_msgSend_100026130)(uVar7,uStack_70,uVar5,"setFrameOrigin:");
  _objc_release(lVar3);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar2);
  return;
}

