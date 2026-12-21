// ============================================================================
// Function : setDeviceStatus:
// Address  : 0x100003f72
// Signature: void setDeviceStatus:(ID param_1, SEL param_2, short param_3)
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void CpxSyncDevice::setDeviceStatus_(ID param_1,SEL param_2,short param_3)

{
  *(short *)(param_1 + _deviceStatus) = param_3;
  return;
}

