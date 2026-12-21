// ============================================================================
// Function : initWithPortName:
// Address  : 0x10000216e
// Signature: ID initWithPortName:(ID param_1, SEL param_2, __IOHIDDevice * param_3)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retain@0x10001737e, _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID CpxSyncDevice::initWithPortName_(ID param_1,SEL param_2,__IOHIDDevice *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  ID local_30;
  class_t *local_28;
  
  local_28 = &objc::class_t::CpxSyncDevice;
  local_30 = param_1;
  lVar2 = _objc_msgSendSuper2(&local_30,"init");
  IVar5 = 0;
  if (lVar2 != 0) {
    *(undefined1 *)(lVar2 + _initialized) = 0;
    *(undefined1 *)(lVar2 + _disconnected) = 0;
    *(undefined1 *)(lVar2 + databaseInfoLoaded) = 0;
    *(undefined1 *)(lVar2 + pairedInDatabase) = 0;
    *(undefined1 *)(lVar2 + firmwareUpdate) = 0;
    *(undefined1 *)(lVar2 + moduleLibUpdate) = 0;
    *(undefined1 *)(lVar2 + deviceLibUpdate) = 0;
    *(undefined1 *)(lVar2 + remoteLibUpdate) = 0;
    *(undefined1 *)(lVar2 + syncNeeded) = 0;
    *(undefined4 *)(lVar2 + syncNeededPollingInterval) = 0;
    *(undefined1 *)(lVar2 + invalidSyncProgramVersion) = 0;
    *(undefined1 *)(lVar2 + resetInProgress) = 0;
    *(undefined1 *)(lVar2 + databaseCompatible) = 0;
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::Guid,"emptyGuid");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
    uVar3 = *(undefined8 *)(lVar2 + remoteUserID);
    *(undefined8 *)(lVar2 + remoteUserID) = uVar4;
    _objc_release(uVar3);
    lVar1 = portName;
    *(__IOHIDDevice **)(lVar2 + portName) = param_3;
    *(undefined1 *)(lVar2 + newConnection) = 1;
    uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CpxRSFunctions,"alloc");
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar3,"initWithPortName:",*(undefined8 *)(lVar2 + lVar1));
    uVar3 = *(undefined8 *)(lVar2 + rsFunctions);
    *(undefined8 *)(lVar2 + rsFunctions) = uVar4;
    _objc_release(uVar3);
    IVar5 = _objc_retain(lVar2);
  }
  _objc_release(lVar2);
  return IVar5;
}

