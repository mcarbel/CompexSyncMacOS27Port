// ============================================================================
// Function : setArguments:
// Address  : 0x100013bec
// Signature: void setArguments:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_retainAutorelease@0x100017384, _objc_retain@0x10001737e, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxFrame::setArguments_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  
  lVar3 = _objc_retain(param_3);
  if (lVar3 != 0) {
    lVar4 = (*(code *)PTR__objc_msgSend_100026130)(lVar3,"length");
    puVar2 = PTR__objc_msgSend_100026130;
    if (lVar4 != 0) {
      uVar11 = *(undefined8 *)(param_1 + frame);
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)(lVar3,"length");
      uVar6 = _objc_retainAutorelease(lVar3);
      uVar7 = (*(code *)puVar2)(uVar6,"bytes");
      (*(code *)puVar2)(uVar11,"replaceBytesInRange:withBytes:",3,uVar5,uVar7);
      uVar8 = (*(code *)puVar2)(uVar6,"length");
      lVar4 = argsLength;
      if (uVar8 < *(ulong *)(param_1 + argsLength)) {
        uVar11 = *(undefined8 *)(param_1 + frame);
        lVar9 = (*(code *)puVar2)(uVar6,"length");
        lVar1 = *(long *)(param_1 + lVar4);
        lVar10 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"length");
        (*(code *)PTR__objc_msgSend_100026130)(uVar11,"resetBytesInRange:",lVar9 + 3,lVar1 - lVar10)
        ;
      }
      uVar11 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"length");
      *(undefined8 *)(param_1 + lVar4) = uVar11;
      goto LAB_100013d43;
    }
  }
  if (*(long *)(param_1 + argsLength) != 0) {
    (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + frame),"resetBytesInRange:",3);
  }
  *(undefined8 *)(param_1 + argsLength) = 0;
LAB_100013d43:
  _objc_release(lVar3);
  return;
}

