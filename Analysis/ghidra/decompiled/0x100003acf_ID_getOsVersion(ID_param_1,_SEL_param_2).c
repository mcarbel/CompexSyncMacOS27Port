// ============================================================================
// Function : getOsVersion
// Address  : 0x100003acf
// Signature: ID getOsVersion(ID param_1, SEL param_2)
// Callees  : _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_autoreleaseReturnValue@0x10001730c, _objc_retainAutoreleasedReturnValue@0x100017390, _Gestalt@0x10001728e
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CpxSyncDevice::getOsVersion(ID param_1,SEL param_2)

{
  short sVar1;
  ID IVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  sVar1 = _Gestalt(0x73797331,&local_14);
  if (sVar1 == 0) {
    sVar1 = _Gestalt(0x73797332,&local_18);
    if (sVar1 == 0) {
      sVar1 = _Gestalt(0x73797333,&local_1c);
      if (sVar1 == 0) {
        uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                          (&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__u__u__u,local_14,
                           local_18,local_1c);
        pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue(uVar3);
        goto LAB_100003b20;
      }
    }
  }
  pcVar4 = &cf_Unknown;
  _objc_retain(&cf_Unknown);
LAB_100003b20:
  IVar2 = _objc_autoreleaseReturnValue(pcVar4);
  return IVar2;
}

