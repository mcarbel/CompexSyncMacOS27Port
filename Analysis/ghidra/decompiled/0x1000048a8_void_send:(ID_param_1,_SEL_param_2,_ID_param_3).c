// ============================================================================
// Function : send:
// Address  : 0x1000048a8
// Signature: void send:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_exception_throw@0x100017336, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _IOHIDDeviceGetTypeID@0x100017258, _objc_retainAutorelease@0x100017384, _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _CFGetTypeID@0x100017492, _objc_autorelease@0x100017306, _IOHIDDeviceSetReport@0x10001725e
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxRSDriver::send_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar5 = _objc_retain(param_3);
  lVar3 = portName;
  if (*(char *)(param_1 + _disconnected) == '\0') {
    if (*(long *)(param_1 + portName) != 0) {
      lVar6 = _CFGetTypeID();
      lVar7 = _IOHIDDeviceGetTypeID();
      if (lVar6 == lVar7) {
        uVar1 = *(undefined8 *)(param_1 + lVar3);
        uVar8 = _objc_retainAutorelease(uVar5);
        puVar2 = PTR__objc_msgSend_100026130;
        uVar9 = (*(code *)PTR__objc_msgSend_100026130)(uVar8,"bytes");
        uVar8 = (*(code *)puVar2)(uVar8,"length");
        iVar4 = _IOHIDDeviceSetReport(uVar1,1,0,uVar9,uVar8);
        if (iVar4 != 0) {
          uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                            (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                             &cf_CpxRSDriverException,&cf_Reportsendingfailed_,0);
          uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
          uVar5 = _objc_autorelease(uVar5);
                    /* WARNING: Subroutine does not return */
          _objc_exception_throw(uVar5);
        }
      }
    }
  }
  _objc_release(uVar5);
  return;
}

