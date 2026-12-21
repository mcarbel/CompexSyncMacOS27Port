// ============================================================================
// Function : throwRestException:
// Address  : 0x10000c7f5
// Signature: void throwRestException:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_autorelease@0x100017306, _objc_exception_throw@0x100017336
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void ServiceSyncClient::throwRestException_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(uVar2,"domain");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar2 = (*(code *)puVar1)(uVar2,"userInfo");
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
  uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                            &cf_CpxServiceSyncException,uVar3,uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar4 = _objc_autorelease(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar3);
                    /* WARNING: Subroutine does not return */
  _objc_exception_throw(uVar4);
}

