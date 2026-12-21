// ============================================================================
// Function : displayMessageOnScreen:message:
// Address  : 0x10001297e
// Signature: void displayMessageOnScreen:message:(ID param_1, SEL param_2, unsigned short param_3, ID param_4)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_retainAutorelease@0x100017384, _objc_release@0x100017378, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x1c bytes */

void CpxRSFunctions::displayMessageOnScreen_message_
               (ID param_1,SEL param_2,unsigned_short param_3,ID param_4)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  byte *pbVar7;
  long lVar8;
  byte bVar9;
  
  lVar2 = _objc_retain(param_4);
  lVar5 = 0;
  lVar8 = 3;
  if (lVar2 != 0) {
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(lVar2,"length");
    lVar5 = lVar2;
    if (0x3d < uVar3) {
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)(lVar2,"substringToIndex:",0x3d);
      lVar5 = _objc_retainAutoreleasedReturnValue(uVar4);
      _objc_release(lVar2);
    }
    lVar8 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"length");
    lVar8 = lVar8 + 4;
  }
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableData,"alloc");
  uVar4 = (*(code *)puVar1)(uVar4,"initWithLength:",lVar8);
  bVar9 = param_3 != 0xffff;
  if (lVar5 != 0) {
    uVar6 = _objc_retainAutorelease(uVar4);
    lVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"mutableBytes");
    (*(code *)PTR__objc_msgSend_100026130)(lVar5,"getCString:maxLength:encoding:",lVar2 + 3,0x3e,1);
    bVar9 = param_3 != 0xffff | 2;
  }
  uVar4 = _objc_retainAutorelease(uVar4);
  pbVar7 = (byte *)(*(code *)PTR__objc_msgSend_100026130)(uVar4,"mutableBytes");
  *pbVar7 = bVar9;
  uVar4 = _objc_retainAutorelease(uVar4);
  lVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"mutableBytes");
  *(unsigned_short *)(lVar2 + 1) = param_3;
  uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),
                     "sendReceiveSimpleCommand:sFctId:arguments:jumbo:",1,0x30,uVar4,0);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  (*(code *)PTR__objc_msgSend_100026130)(uVar6,"checkFrame");
  _objc_release(uVar6);
  _objc_release(uVar4);
  _objc_release(lVar5);
  return;
}

