// ============================================================================
// Function : setDisconnected:
// Address  : 0x100004dcd
// Signature: void setDisconnected:(ID param_1, SEL param_2, char param_3)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void CpxRSDriver::setDisconnected_(ID param_1,SEL param_2,char param_3)

{
  *(char *)(param_1 + _disconnected) = param_3;
  if (param_3 == '\x01') {
    (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + condition),"broadcast");
    return;
  }
  return;
}

