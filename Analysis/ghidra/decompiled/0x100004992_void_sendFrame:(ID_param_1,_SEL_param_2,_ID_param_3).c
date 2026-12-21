// ============================================================================
// Function : sendFrame:
// Address  : 0x100004992
// Signature: void sendFrame:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxRSDriver::sendFrame_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar2 = lastFrameLock;
  uVar4 = *(undefined8 *)(param_1 + lastFrameLock);
  uVar3 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(uVar4,"lock");
  uVar4 = *(undefined8 *)(param_1 + lastReceivedFrame);
  *(undefined8 *)(param_1 + lastReceivedFrame) = 0;
  _objc_release(uVar4);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar2),"unlock");
  uVar4 = (*(code *)puVar1)(param_3,"getFrameData");
  _objc_release(uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar1)(param_1,"send:",uVar4);
  _objc_release(uVar4);
  return;
}

