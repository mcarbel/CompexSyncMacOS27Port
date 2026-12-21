// ============================================================================
// Function : applicationDidFinishLaunching:
// Address  : 0x100008a0d
// Signature: void applicationDidFinishLaunching:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _NSSetUncaughtExceptionHandler@0x1000172a0, _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::applicationDidFinishLaunching_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *(undefined1 *)(param_1 + syncStatus) = 0;
  _NSSetUncaughtExceptionHandler(FUN_10000899d);
  lVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"registerCheckConnectivity");
  *(long *)(param_1 + compexWSNetworkReachabilityTarget) = lVar2;
  if (lVar2 == 0) {
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"setInternetConnection:",1);
  }
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)
            (&_OBJC_CLASS___GrowlApplicationBridge,"setGrowlDelegate:",param_1);
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSStatusBar,"systemStatusBar");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar3 = (*(code *)puVar1)(0xbff0000000000000,uVar4,"statusItemWithLength:");
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar3);
  lVar2 = statusItem;
  uVar3 = *(undefined8 *)(param_1 + statusItem);
  *(undefined8 *)(param_1 + statusItem) = uVar5;
  _objc_release(uVar3);
  _objc_release(uVar4);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar2),"setMenu:",
                    *(undefined8 *)(param_1 + statusMenu));
  (*(code *)puVar1)(param_1,"updateConnectionStatus");
  uVar3 = (*(code *)puVar1)(&objc::class_t::CpxSyncDevices,"alloc");
  uVar4 = (*(code *)puVar1)(uVar3,"init");
  lVar2 = devices;
  uVar3 = *(undefined8 *)(param_1 + devices);
  *(undefined8 *)(param_1 + devices) = uVar4;
  _objc_release(uVar3);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar2),"addSyncDevicesDelegate:",param_1);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar2),"startDevicesDetection");
  return;
}

