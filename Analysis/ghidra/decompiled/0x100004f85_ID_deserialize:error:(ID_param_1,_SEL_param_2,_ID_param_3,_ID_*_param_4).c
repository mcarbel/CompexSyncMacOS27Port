// ============================================================================
// Function : deserialize:error:
// Address  : 0x100004f85
// Signature: ID deserialize:error:(ID param_1, SEL param_2, ID param_3, ID * param_4)
// Callees  : _objc_autorelease@0x100017306, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_release@0x100017378, ___maskrune@0x1000173d8
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID CJSONDeserializer::deserialize_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  char *pcVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ID IVar7;
  long lVar8;
  char *pcVar9;
  long local_40;
  undefined8 local_38;
  
  uVar5 = _objc_retain(param_3);
  cVar3 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"_setData:error:",uVar5,param_4);
  lVar8 = 0;
  if (cVar3 == '\0') goto LAB_1000051b3;
  local_38 = 0;
  cVar3 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"_scanJSONObject:sharedKeySet:error:",&local_38,0,param_4);
  local_40 = _objc_retain(local_38);
  puVar2 = PTR__objc_msgSend_100026130;
  if (cVar3 == '\x01') {
    if ((*(byte *)(param_1 + _options) & 4) != 0) {
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"null");
      lVar8 = _objc_retainAutoreleasedReturnValue(uVar6);
      _objc_release(lVar8);
      if (local_40 == lVar8) {
        lVar8 = _objc_retain(*(undefined8 *)(param_1 + _nullObject));
        _objc_release(local_40);
        local_40 = lVar8;
      }
      goto LAB_1000050d8;
    }
    uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSArray,"class");
    cVar3 = (*(code *)puVar2)(local_40,"isKindOfClass:",uVar6);
    if (cVar3 != '\0') goto LAB_1000050d8;
    uVar6 = (*(code *)puVar2)(&_OBJC_CLASS___NSDictionary,"class");
    cVar3 = (*(code *)puVar2)(local_40,"isKindOfClass:",uVar6);
    if ((param_4 == (ID *)0x0) || (cVar3 != '\0')) goto LAB_1000050d8;
    uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                      (param_1,"_error:description:",0xfffffffffffffff0,
                       &cf_Scanningfragmentsnotallowed_);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    IVar7 = _objc_autorelease(uVar6);
    *param_4 = IVar7;
    lVar8 = 0;
  }
  else {
LAB_1000050d8:
    puVar2 = PTR___DefaultRuneLocale_100026068;
    pcVar9 = *(char **)(param_1 + _current);
    pcVar1 = *(char **)(param_1 + _end);
    if (pcVar9 != pcVar1) {
      for (; pcVar9 < pcVar1; pcVar9 = pcVar9 + 1) {
        cVar3 = *pcVar9;
        if ((long)cVar3 < 0) {
          uVar4 = ___maskrune((int)cVar3,0x4000);
        }
        else {
          uVar4 = *(uint *)(puVar2 + (long)cVar3 * 4 + 0x3c) & 0x4000;
        }
        if (uVar4 == 0) break;
      }
      lVar8 = _end;
      *(char **)(param_1 + _current) = pcVar9;
      if (pcVar9 != *(char **)(param_1 + lVar8)) {
        if (param_4 != (ID *)0x0) {
          uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                            (param_1,"_error:description:",0xffffffffffffffef,
                             &cf_Didnotconsumealldata_);
          uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
          IVar7 = _objc_autorelease(uVar6);
          *param_4 = IVar7;
        }
        lVar8 = 0;
        goto LAB_1000051ab;
      }
    }
    lVar8 = _objc_retain(local_40);
    local_40 = lVar8;
  }
LAB_1000051ab:
  _objc_release(local_40);
LAB_1000051b3:
  _objc_release(uVar5);
  IVar7 = _objc_autoreleaseReturnValue(lVar8);
  return IVar7;
}

