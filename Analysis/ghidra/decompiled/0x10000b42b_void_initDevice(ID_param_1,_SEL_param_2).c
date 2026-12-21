// ============================================================================
// Function : initDevice
// Address  : 0x10000b42b
// Signature: void initDevice(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void AppDelegate::initDevice(ID param_1,SEL param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"currentDevice");
  lVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(lVar4,"getDatabaseInfo");
  if (*(char *)(param_1 + syncStatus) == '\0') {
    (*(code *)puVar1)(param_1,"updateConnectionStatus");
    cVar2 = (*(code *)puVar1)(param_1,"connectionStatus");
    if (cVar2 != '\x03') {
      cVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar4,"pairedInRemote");
      if ((cVar2 == '\0') || (*(char *)(lVar4 + CpxSyncDevice::pairedInDatabase) != '\0')) {
        cVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar4,"pairedInRemote");
        if ((cVar2 == '\0') && (*(char *)(lVar4 + CpxSyncDevice::pairedInDatabase) != '\0')) {
          (*(code *)PTR__objc_msgSend_100026130)(param_1,"unpair2:",1);
          goto LAB_10000b551;
        }
        cVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"connectionStatus");
        if (cVar2 == '\x04') {
          (*(code *)PTR__objc_msgSend_100026130)(param_1,"pair:",0);
          goto LAB_10000b551;
        }
        cVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"connectionStatus");
        if (cVar2 != '\x05') goto LAB_10000b551;
      }
      (*(code *)PTR__objc_msgSend_100026130)(param_1,"syncWithSoftwareUpdateCheckAndNotifications");
    }
  }
LAB_10000b551:
  _objc_release(lVar4);
  return;
}

