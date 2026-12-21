// ============================================================================
// Function : stopTimer
// Address  : 0x100002e29
// Signature: void stopTimer(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::stopTimer(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = timer;
  if (*(long *)(param_1 + timer) != 0) {
    (*(code *)PTR__objc_msgSend_100026130)(*(long *)(param_1 + timer),"invalidate");
    uVar1 = *(undefined8 *)(param_1 + lVar2);
    *(undefined8 *)(param_1 + lVar2) = 0;
    _objc_release(uVar1);
    return;
  }
  return;
}

