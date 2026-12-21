// ============================================================================
// Function : updateDeviceStatus
// Address  : 0x100003c0d
// Signature: void updateDeviceStatus(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::updateDeviceStatus(ID param_1,SEL param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"isCompatible");
  if (cVar1 != '\0') {
    if (*(char *)(param_1 + databaseInfoLoaded) == '\0') {
      uVar2 = 0;
      goto LAB_100003c9a;
    }
    if (*(char *)(param_1 + databaseCompatible) != '\0') {
      if ((((*(char *)(param_1 + firmwareUpdate) == '\0') &&
           (*(char *)(param_1 + moduleLibUpdate) == '\0')) &&
          (*(char *)(param_1 + deviceLibUpdate) == '\0')) &&
         (*(char *)(param_1 + remoteLibUpdate) == '\0')) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
      goto LAB_100003c9a;
    }
  }
  uVar2 = 1;
LAB_100003c9a:
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"setDeviceStatus:",uVar2);
  return;
}

