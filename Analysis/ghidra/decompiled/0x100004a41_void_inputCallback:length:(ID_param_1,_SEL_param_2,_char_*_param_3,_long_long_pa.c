// ============================================================================
// Function : inputCallback:length:
// Address  : 0x100004a41
// Signature: void inputCallback:length:(ID param_1, SEL param_2, char * param_3, long long param_4)
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_autorelease@0x100017306, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_exception_throw@0x100017336
// ============================================================================

/* Function Stack Size: 0x20 bytes */

void CpxRSDriver::inputCallback_length_(ID param_1,SEL param_2,char *param_3,long_long param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  char cVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  puVar2 = PTR__objc_msgSend_100026130;
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CpxFrame,"alloc");
  uVar5 = (*(code *)puVar2)(uVar5,"initWithHelloByte:",(int)*param_3);
  pcVar6 = (char *)(*(code *)puVar2)(uVar5,"getFrameBytes");
  if (0 < (long)param_4) {
    do {
      *pcVar6 = *param_3;
      pcVar6 = pcVar6 + 1;
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  cVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar5,"checkCRC");
  lVar3 = lastFrameLock;
  if (cVar4 != '\0') {
    (*(code *)puVar2)(*(undefined8 *)(param_1 + lastFrameLock),"lock");
    uVar1 = *(undefined8 *)(param_1 + lastReceivedFrame);
    *(undefined8 *)(param_1 + lastReceivedFrame) = uVar5;
    uVar5 = _objc_retain(uVar5);
    _objc_release(uVar1);
    (*(code *)puVar2)(*(undefined8 *)(param_1 + lVar3),"unlock");
    (*(code *)puVar2)(*(undefined8 *)(param_1 + condition),"broadcast");
    _objc_release(uVar5);
    return;
  }
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSException,"exceptionWithName:reason:userInfo:",
                     &cf_CpxRSDriverException,&cf_InvalidCRC_,0);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar5 = _objc_autorelease(uVar5);
                    /* WARNING: Subroutine does not return */
  _objc_exception_throw(uVar5);
}

