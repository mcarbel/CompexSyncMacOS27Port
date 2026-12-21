// ============================================================================
// Function : sync
// Address  : 0x100009fed
// Signature: void sync(AppDelegate * this)
// Callees  : _objc_msgSend@0x100038248, _objc_storeStrong@0x10001739c, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autorelease@0x100017306, _objc_exception_throw@0x100017336
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void __thiscall AppDelegate::sync(AppDelegate *this)

{
  char cVar1;
  undefined *puVar2;
  short sVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(this,"currentDevice");
  lVar5 = _objc_retainAutoreleasedReturnValue(uVar4);
  puVar2 = PTR__objc_msgSend_100026130;
  if (lVar5 == 0) {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar6 = (*(code *)puVar2)(uVar4,"localizedStringForKey:value:table:",
                              &cf_DISCONNECTED_DEVICE_ERROR,&cf___,&cf_Dialogs);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar9 = (*(code *)puVar2)(&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                              &cf_CpxDeviceDisconnectedException,uVar6,0);
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
    uVar9 = _objc_autorelease(uVar9);
    _objc_release(uVar6);
    _objc_release(uVar4);
                    /* WARNING: Subroutine does not return */
    _objc_exception_throw(uVar9);
  }
  _objc_storeStrong(this + syncDeviceSerialNumber,
                    *(undefined8 *)
                     (*(long *)(lVar5 + CpxSyncDevice::fullIdentity) + CpxFullIdentity::productUID))
  ;
  puVar2 = PTR__objc_msgSend_100026130;
  sVar3 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"deviceStatus");
  this[syncStatus] = (AppDelegate)((sVar3 == 2) + '\x01');
  (*(code *)puVar2)(this,"updateConnectionStatus");
  uVar4 = (*(code *)puVar2)(lVar5,"getSyncData:",0);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  iVar10 = 1;
  do {
    sVar3 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"sync:",uVar4);
    if (sVar3 == 0) break;
    if (sVar3 == 1) {
      (*(code *)PTR__objc_msgSend_100026130)(lVar5,"resetDevice");
    }
    else if (sVar3 == 2) {
      (*(code *)PTR__objc_msgSend_100026130)(lVar5,"resetToFactory");
    }
    _objc_release(lVar5);
    iVar11 = 2;
    do {
      (*(code *)PTR__objc_msgSend_100026130)
                (0x3ff0000000000000,&_OBJC_CLASS___NSThread,"sleepForTimeInterval:");
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)(this,"currentDevice");
      lVar5 = _objc_retainAutoreleasedReturnValue(uVar6);
      if (lVar5 == 0) {
LAB_10000a20d:
        _objc_release(lVar5);
        lVar5 = 0;
      }
      else {
        uVar6 = (*(code *)PTR__objc_msgSend_100026130)(this,"currentDevice");
        lVar7 = _objc_retainAutoreleasedReturnValue(uVar6);
        lVar8 = (*(code *)PTR__objc_msgSend_100026130)
                          (*(undefined8 *)
                            (*(long *)(lVar7 + CpxSyncDevice::fullIdentity) +
                            CpxFullIdentity::productUID),"compare:",
                           *(undefined8 *)(this + syncDeviceSerialNumber));
        if (lVar8 != 0) {
          _objc_release(lVar7);
          goto LAB_10000a20d;
        }
        uVar6 = (*(code *)PTR__objc_msgSend_100026130)(this,"currentDevice");
        lVar8 = _objc_retainAutoreleasedReturnValue(uVar6);
        cVar1 = *(char *)(lVar8 + CpxSyncDevice::resetInProgress);
        _objc_release(lVar8);
        _objc_release(lVar7);
        _objc_release(lVar5);
        lVar5 = 0;
        if (cVar1 == '\0') {
          uVar6 = (*(code *)PTR__objc_msgSend_100026130)(this,"currentDevice");
          lVar5 = _objc_retainAutoreleasedReturnValue(uVar6);
        }
      }
    } while ((iVar11 < 0x3d) && (iVar11 = iVar11 + 1, lVar5 == 0));
    if (lVar5 == 0) {
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                        (uVar4,"localizedStringForKey:value:table:",&cf_DISCONNECTED_DEVICE_ERROR,
                         &cf___,&cf_Dialogs);
      uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
      uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                        (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                         &cf_CpxDeviceDisconnectedException,uVar6,0);
      uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
      uVar9 = _objc_autorelease(uVar9);
      _objc_release(uVar6);
      _objc_release(uVar4);
                    /* WARNING: Subroutine does not return */
      _objc_exception_throw(uVar9);
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 4);
  _objc_release(uVar4);
  this[syncStatus] = (AppDelegate)0x0;
  (*(code *)PTR__objc_msgSend_100026130)(this,"updateConnectionStatus");
  _objc_release(lVar5);
  return;
}

