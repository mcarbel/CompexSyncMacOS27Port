// ============================================================================
// Function : updateExtRemoteLib:
// Address  : 0x1000130a6
// Signature: void updateExtRemoteLib:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxRSFunctions::updateExtRemoteLib_(ID param_1,SEL param_2,ID param_3)

{
  if (param_3 != 0) {
    (*(code *)PTR__objc_msgSend_100026130)
              (*(undefined8 *)(param_1 + unit),"writeFlash:fctId:sFctId:data:",0,1,0x12,param_3);
    return;
  }
  return;
}

