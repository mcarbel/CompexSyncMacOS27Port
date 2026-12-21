// ============================================================================
// Function : _scanJSONObject:sharedKeySet:error:
// Address  : 0x10000556f
// Signature: char _scanJSONObject:sharedKeySet:error:(ID param_1, SEL param_2, ID * param_3, ID * param_4, ID * param_5)
// Callees  : _objc_msgSend@0x100038248, _objc_autorelease@0x100017306, _objc_retainAutorelease@0x100017384, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_retain@0x10001737e, _strncmp@0x100017468, ___maskrune@0x1000173d8
// ============================================================================

/* Function Stack Size: 0x28 bytes */

char CJSONDeserializer::_scanJSONObject_sharedKeySet_error_
               (ID param_1,SEL param_2,ID *param_3,ID *param_4,ID *param_5)

{
  char *pcVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ID IVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  char *pcVar11;
  bool bVar12;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  puVar2 = PTR___DefaultRuneLocale_100026068;
  pcVar1 = *(char **)(param_1 + _end);
  for (pcVar11 = *(char **)(param_1 + _current); pcVar11 < pcVar1; pcVar11 = pcVar11 + 1) {
    cVar3 = *pcVar11;
    if ((long)cVar3 < 0) {
      uVar4 = ___maskrune((int)cVar3,0x4000);
    }
    else {
      uVar4 = *(uint *)(puVar2 + (long)cVar3 * 4 + 0x3c) & 0x4000;
    }
    if (uVar4 == 0) break;
  }
  lVar10 = _end;
  *(char **)(param_1 + _current) = pcVar11;
  if (*(char **)(param_1 + lVar10) <= pcVar11) {
    if (param_5 != (ID *)0x0) {
      uVar8 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_error:description:",0xfffffffffffffff1,
                         &cf_CouldnotreadJSONobject_inputexhausted_);
      uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
      IVar7 = _objc_autorelease(uVar8);
      *param_5 = IVar7;
    }
    return '\0';
  }
  uVar4 = (uint)*pcVar11;
  if ((int)uVar4 < 0x5b) {
    if (uVar4 < 0x3a) {
      if ((0x3ff200000000000U >> ((ulong)uVar4 & 0x3f) & 1) == 0) {
        if ((0x8400000000U >> ((ulong)uVar4 & 0x3f) & 1) == 0) goto LAB_1000058fa;
        local_38 = 0;
        cVar3 = (*(code *)PTR__objc_msgSend_100026130)
                          (param_1,"_scanJSONStringConstant:key:error:",&local_38,0,param_5);
        uVar8 = local_38;
      }
      else {
        local_40 = 0;
        cVar3 = (*(code *)PTR__objc_msgSend_100026130)
                          (param_1,"_scanJSONNumberConstant:error:",&local_40,param_5);
        uVar8 = local_40;
      }
LAB_1000058dd:
      IVar7 = _objc_retain(uVar8);
LAB_1000058e5:
      if (param_3 != (ID *)0x0) {
        IVar7 = _objc_retainAutorelease(IVar7);
        *param_3 = IVar7;
      }
      goto LAB_100005942;
    }
  }
  else {
    if (0x65 < (int)uVar4) {
      if ((int)uVar4 < 0x74) {
        if (uVar4 == 0x66) {
          lVar6 = _objc_retain(param_1);
          lVar10 = _current;
          pcVar11 = *(char **)(lVar6 + _current);
          if ((4 < (ulong)(*(long *)(lVar6 + _end) - (long)pcVar11)) &&
             (iVar5 = _strncmp(pcVar11,"false",5), iVar5 == 0)) {
            *(char **)(lVar6 + lVar10) = pcVar11 + 5;
            _objc_release(lVar6);
            puVar9 = (undefined8 *)PTR__kCFBooleanFalse_1000260a8;
            goto LAB_100005974;
          }
        }
        else {
          if (uVar4 != 0x6e) goto LAB_1000058fa;
          lVar6 = _objc_retain(param_1);
          lVar10 = _current;
          pcVar11 = *(char **)(lVar6 + _current);
          if ((3 < (ulong)(*(long *)(lVar6 + _end) - (long)pcVar11)) &&
             (iVar5 = _strncmp(pcVar11,"null",4), iVar5 == 0)) {
            *(char **)(lVar6 + lVar10) = pcVar11 + 4;
            _objc_release(lVar6);
            lVar10 = *(long *)(lVar6 + _nullObject);
            bVar12 = lVar10 == 0;
            if (bVar12) {
              uVar8 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"null");
              lVar10 = _objc_retainAutoreleasedReturnValue(uVar8);
            }
            IVar7 = _objc_retain(lVar10);
            cVar3 = '\x01';
            if (bVar12) {
              _objc_release(lVar10);
            }
            goto LAB_1000058e5;
          }
        }
LAB_100005853:
        _objc_release(lVar6);
        cVar3 = '\0';
        IVar7 = 0;
        if (param_5 != (ID *)0x0) {
          uVar8 = (*(code *)PTR__objc_msgSend_100026130)
                            (lVar6,"_error:description:",0xfffffffffffffff1,
                             &cf_Couldnotscanobject_CharacternotavalidJSONcharacter_);
          uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
          IVar7 = _objc_autorelease(uVar8);
          *param_5 = IVar7;
          cVar3 = '\0';
          IVar7 = 0;
        }
      }
      else {
        if (uVar4 == 0x7b) {
          local_48 = 0;
          cVar3 = (*(code *)PTR__objc_msgSend_100026130)
                            (param_1,"_scanJSONDictionary:sharedKeySet:error:",&local_48,param_4,
                             param_5);
          uVar8 = local_48;
          goto LAB_1000058dd;
        }
        if (uVar4 != 0x74) goto LAB_1000058fa;
        lVar6 = _objc_retain(param_1);
        lVar10 = _current;
        pcVar11 = *(char **)(lVar6 + _current);
        if (((ulong)(*(long *)(lVar6 + _end) - (long)pcVar11) < 4) ||
           (iVar5 = _strncmp(pcVar11,"true",4), iVar5 != 0)) goto LAB_100005853;
        *(char **)(lVar6 + lVar10) = pcVar11 + 4;
        _objc_release(lVar6);
        puVar9 = (undefined8 *)PTR__kCFBooleanTrue_1000260b0;
LAB_100005974:
        IVar7 = _objc_retain(*puVar9);
        cVar3 = '\x01';
      }
      goto LAB_1000058e5;
    }
    if (uVar4 == 0x5b) {
      local_50 = 0;
      cVar3 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_scanJSONArray:error:",&local_50,param_5);
      uVar8 = local_50;
      goto LAB_1000058dd;
    }
  }
LAB_1000058fa:
  IVar7 = 0;
  cVar3 = '\0';
  if (param_5 != (ID *)0x0) {
    uVar8 = (*(code *)PTR__objc_msgSend_100026130)
                      (param_1,"_error:description:",0xfffffffffffffff1,
                       &cf_Couldnotscanobject_CharacternotavalidJSONcharacter_);
    uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
    IVar7 = _objc_autorelease(uVar8);
    *param_5 = IVar7;
    IVar7 = 0;
    cVar3 = '\0';
  }
LAB_100005942:
  _objc_release(IVar7);
  return cVar3;
}

