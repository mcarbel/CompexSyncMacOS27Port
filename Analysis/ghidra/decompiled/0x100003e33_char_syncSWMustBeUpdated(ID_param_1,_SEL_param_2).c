// ============================================================================
// Function : syncSWMustBeUpdated
// Address  : 0x100003e33
// Signature: char syncSWMustBeUpdated(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxSyncDevice::syncSWMustBeUpdated(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  bool bVar6;
  
  lVar5 = syncSWSetupUrl;
  puVar2 = PTR__objc_msgSend_100026130;
  if (*(char *)(param_1 + invalidSyncProgramVersion) == '\0') {
    bVar6 = false;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + syncSWSetupUrl);
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"null");
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    cVar3 = (*(code *)puVar2)(uVar1,"isEqual:",uVar4);
    if ((cVar3 == '\0') && (*(long *)(param_1 + lVar5) != 0)) {
      lVar5 = (*(code *)PTR__objc_msgSend_100026130)(*(long *)(param_1 + lVar5),"length");
      bVar6 = lVar5 != 0;
    }
    else {
      bVar6 = false;
    }
    _objc_release(uVar4);
  }
  return bVar6;
}

