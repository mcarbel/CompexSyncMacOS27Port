// ============================================================================
// Function : updateStatus
// Address  : 0x100003b63
// Signature: void updateStatus(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::updateStatus(ID param_1,SEL param_2)

{
  if (*(long *)(param_1 + _delegate) != 0) {
    (*(code *)PTR__objc_msgSend_100026130)(*(long *)(param_1 + _delegate),"statusUpdated");
    return;
  }
  return;
}

