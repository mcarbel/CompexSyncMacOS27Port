// ============================================================================
// Function : receiveFrame
// Address  : 0x100004b65
// Signature: ID receiveFrame(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_exception_rethrow@0x100017330, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retainAutoreleaseReturnValue@0x10001738a, _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _objc_autorelease@0x100017306, _objc_exception_throw@0x100017336
// ============================================================================

/* WARNING: Removing unreachable block (ram,0x000100004dae) */
/* Function Stack Size: 0x10 bytes */

ID CpxRSDriver::receiveFrame(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  ID IVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  
  lVar2 = lastFrameLock;
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lastFrameLock),"lock");
  lVar3 = lastReceivedFrame;
  lVar5 = _objc_retain(*(undefined8 *)(param_1 + lastReceivedFrame));
  (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar2),"unlock");
  lVar2 = condition;
  lVar10 = lastReceivedFrame;
  if (lVar5 == 0) {
    (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + condition),"lock");
    iVar11 = 6;
    do {
      cVar4 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"disconnected");
      if (cVar4 != '\0') break;
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                        (0x4000000000000000,&_OBJC_CLASS___NSDate,"dateWithTimeIntervalSinceNow:");
      uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
      cVar4 = (*(code *)PTR__objc_msgSend_100026130)
                        (*(undefined8 *)(param_1 + lVar2),"waitUntilDate:",uVar6);
      if (cVar4 != '\0') {
        _objc_release(uVar6);
        break;
      }
      if (iVar11 == 2) {
        uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                          (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                           &cf_CpxRSDriverException,&cf_HIDwaitingbytestoreadtimeout_,0);
        uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
        uVar6 = _objc_autorelease(uVar6);
                    /* WARNING: Subroutine does not return */
        _objc_exception_throw(uVar6);
      }
      _objc_release(uVar6);
      iVar11 = iVar11 + -1;
    } while (1 < iVar11);
    puVar1 = PTR__objc_msgSend_100026130;
    (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lVar2),"unlock");
    if ((*(char *)(param_1 + _disconnected) != '\0') ||
       (lVar10 = lVar3, *(long *)(param_1 + lVar3) == 0)) {
      uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
      uVar8 = (*(code *)puVar1)(uVar6,"localizedStringForKey:value:table:",
                                &cf_DISCONNECTED_DEVICE_ERROR,&cf___,&cf_Dialogs);
      uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
      uVar9 = (*(code *)puVar1)(&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                                &cf_CpxDeviceDisconnectedException,uVar8,0);
      uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
      uVar9 = _objc_autorelease(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar6);
                    /* WARNING: Subroutine does not return */
      _objc_exception_throw(uVar9);
    }
  }
  IVar7 = _objc_retainAutoreleaseReturnValue(*(undefined8 *)(param_1 + lVar10));
  _objc_release(lVar5);
  return IVar7;
}

