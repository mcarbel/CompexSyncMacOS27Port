// ============================================================================
// Function : updateRemoteLib:
// Address  : 0x10001306f
// Signature: void updateRemoteLib:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxRSFunctions::updateRemoteLib_(ID param_1,SEL param_2,ID param_3)

{
  if (param_3 != 0) {
    (*(code *)PTR__objc_msgSend_100026130)
              (*(undefined8 *)(param_1 + unit),"writeFlash:fctId:sFctId:data:",0,1,0x10,param_3);
    return;
  }
  return;
}

