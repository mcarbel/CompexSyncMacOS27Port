// ============================================================================
// Function : startDevicesDetectionAsync
// Address  : 0x10000fe08
// Signature: void startDevicesDetectionAsync(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248, _CFRelease@0x1000174a4, _CFRunLoopGetCurrent@0x1000174aa, _IOHIDManagerOpen@0x10001726a, _CFRunLoopRun@0x1000174b0, _CFNumberCreate@0x100017498, _CFDictionarySetValue@0x10001748c, _IOHIDManagerSetDeviceMatching@0x100017288, _objc_retain@0x10001737e, _IOHIDManagerScheduleWithRunLoop@0x100017282, _fprintf@0x100017420, _IOHIDManagerCreate@0x100017264, _IOHIDManagerRegisterDeviceMatchingCallback@0x100017270, _CFDictionaryCreateMutable@0x100017480, _IOHIDManagerRegisterDeviceRemovalCallback@0x100017276, _IOHIDManagerRegisterInputReportCallback@0x10001727c
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevices::startDevicesDetectionAsync(ID param_1,SEL param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  FILE *pFVar7;
  undefined4 local_2c;
  
  local_2c = 0x23fa;
  uVar4 = *(undefined8 *)PTR__kCFAllocatorDefault_1000260a0;
  lVar2 = _CFDictionaryCreateMutable
                    (uVar4,0,PTR__kCFTypeDictionaryKeyCallBacks_1000260d8,
                     PTR__kCFTypeDictionaryValueCallBacks_1000260e0);
  if (lVar2 == 0) {
    pFVar7 = *(FILE **)PTR____stderrp_100026088;
    pcVar6 = "%s: CFDictionaryCreateMutable failed.";
  }
  else {
    lVar3 = _CFNumberCreate(uVar4,9,&local_2c);
    if (lVar3 != 0) {
      _CFDictionarySetValue(lVar2,&cf_VendorID,lVar3);
      _CFRelease(lVar3);
      goto LAB_10000feb2;
    }
    pFVar7 = *(FILE **)PTR____stderrp_100026088;
    pcVar6 = "%s: CFNumberCreate( PID ) failed.";
  }
  _fprintf(pFVar7,pcVar6,"-[CpxSyncDevices startDevicesDetectionAsync]");
LAB_10000feb2:
  uVar4 = _IOHIDManagerCreate(uVar4,0);
  _IOHIDManagerSetDeviceMatching(uVar4,lVar2);
  if (lVar2 != 0) {
    _CFRelease(lVar2);
  }
  uVar5 = _CFRunLoopGetCurrent();
  _IOHIDManagerScheduleWithRunLoop(uVar4,uVar5,*(undefined8 *)PTR__kCFRunLoopDefaultMode_1000260c8);
  uVar5 = _objc_retain(param_1);
  _IOHIDManagerRegisterDeviceMatchingCallback(uVar4,FUN_10000ff80,uVar5);
  uVar5 = _objc_retain(uVar5);
  _IOHIDManagerRegisterDeviceRemovalCallback(uVar4,FUN_10000ff9d,uVar5);
  uVar5 = _objc_retain(uVar5);
  _IOHIDManagerRegisterInputReportCallback(uVar4,FUN_10000ffba,uVar5);
  iVar1 = _IOHIDManagerOpen(uVar4,0);
  if (iVar1 != 0) {
    (*(code *)PTR__objc_msgSend_100026130)
              (&objc::class_t::CpxLogger,"traceError:",&cf_TheHIDManagercannotbeopened_);
  }
  _CFRunLoopRun();
  return;
}

