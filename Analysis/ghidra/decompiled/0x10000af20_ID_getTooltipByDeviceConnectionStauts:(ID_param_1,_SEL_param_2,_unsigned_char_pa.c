// ============================================================================
// Function : getTooltipByDeviceConnectionStauts:
// Address  : 0x10000af20
// Signature: ID getTooltipByDeviceConnectionStauts:(ID param_1, SEL param_2, unsigned char param_3)
// Callees  : _objc_autoreleaseReturnValue@0x10001730c, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x14 bytes */

ID AppDelegate::getTooltipByDeviceConnectionStauts_(ID param_1,SEL param_2,unsigned_char param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined7 in_register_00000011;
  cfstringStruct *pcVar6;
  code *pcVar7;
  
  pcVar7 = (code *)PTR__objc_msgSend_100026130;
  switch((int)CONCAT71(in_register_00000011,param_3)) {
  case 2:
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
    pcVar6 = &cf_DEVICE_CONNECTION_STATUS_NOT_COMPATIBLE;
    break;
  case 3:
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
    pcVar6 = &cf_DEVICE_CONNECTION_STATUS_INTERNET_OR_REMOTE_SERVER_NOT_AVAILABLE;
    break;
  case 4:
  case 9:
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
    pcVar6 = &cf_DEVICE_CONNECTION_STATUS_NOT_PAIRED;
    break;
  case 5:
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"currentDevice");
    lVar3 = _objc_retainAutoreleasedReturnValue(uVar1);
    _objc_release(lVar3);
    pcVar7 = (code *)PTR__objc_msgSend_100026130;
    if (lVar3 != 0) {
      uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
      uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
      uVar2 = (*pcVar7)(uVar1,"localizedStringForKey:value:table:",
                        &cf_DEVICE_CONNECTION_STATUS_READY_FOR_SYNC,&cf___,&cf_Controls);
      uVar4 = _objc_retainAutoreleasedReturnValue(uVar2);
      uVar2 = (*pcVar7)(param_1,"currentDevice");
      lVar3 = _objc_retainAutoreleasedReturnValue(uVar2);
      uVar2 = (*pcVar7)(&_OBJC_CLASS___NSString,"stringWithFormat:",uVar4,
                        *(undefined8 *)(lVar3 + CpxSyncDevice::userName));
      uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
      _objc_release(lVar3);
      _objc_release(uVar4);
      goto LAB_10000b20b;
    }
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
    pcVar6 = &cf_DEVICE_CONNECTION_STATUS_DISCONNECTED;
    break;
  case 6:
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
    pcVar6 = &cf_DEVICE_CONNECTION_STATUS_SYNC_IN_PROGRESS;
    break;
  case 7:
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
    pcVar6 = &cf_DEVICE_CONNECTION_STATUS_SYNC_IN_PROGRESS_WITH_FIRMWARE_UPDATE;
    break;
  case 8:
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
    pcVar6 = &cf_DEVICE_CONNECTION_STATUS_SOFTWARE_UPDATE_IN_PROGRESS;
    break;
  default:
    uVar1 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar1 = _objc_retainAutoreleasedReturnValue(uVar1);
    uVar2 = (*pcVar7)(uVar1,"localizedStringForKey:value:table:",
                      &cf_DEVICE_CONNECTION_STATUS_DISCONNECTED,&cf___,&cf_Controls);
    uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
    goto LAB_10000b20b;
  }
  uVar2 = (*pcVar7)(uVar1,"localizedStringForKey:value:table:",pcVar6,&cf___,&cf_Controls);
  uVar2 = _objc_retainAutoreleasedReturnValue(uVar2);
LAB_10000b20b:
  _objc_release(uVar1);
  IVar5 = _objc_autoreleaseReturnValue(uVar2);
  return IVar5;
}

