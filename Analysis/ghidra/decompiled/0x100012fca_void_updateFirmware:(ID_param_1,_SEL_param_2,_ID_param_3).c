// ============================================================================
// Function : updateFirmware:
// Address  : 0x100012fca
// Signature: void updateFirmware:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxRSFunctions::updateFirmware_(ID param_1,SEL param_2,ID param_3)

{
  if (param_3 != 0) {
    (*(code *)PTR__objc_msgSend_100026130)
              (*(undefined8 *)(param_1 + unit),"writeFlash:fctId:sFctId:data:",0,1,0x50,param_3);
    return;
  }
  return;
}

