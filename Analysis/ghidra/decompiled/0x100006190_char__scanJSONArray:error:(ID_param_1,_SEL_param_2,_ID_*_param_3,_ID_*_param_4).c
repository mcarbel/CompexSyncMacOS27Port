// ============================================================================
// Function : _scanJSONArray:error:
// Address  : 0x100006190
// Signature: char _scanJSONArray:error:(ID param_1, SEL param_2, ID * param_3, ID * param_4)
// Callees  : _CFArrayCreateMutable@0x10001747a, _objc_retainAutoreleasedReturnValue@0x100017390, _CFArrayAppendValue@0x100017474, _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retainAutorelease@0x100017384, _objc_autorelease@0x100017306, _objc_retain@0x10001737e, ___maskrune@0x1000173d8
// ============================================================================

/* Function Stack Size: 0x20 bytes */

char CJSONDeserializer::_scanJSONArray_error_(ID param_1,SEL param_2,ID *param_3,ID *param_4)

{
  char *pcVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ID IVar11;
  char *pcVar12;
  char *pcVar13;
  undefined8 uVar14;
  long lVar15;
  bool bVar16;
  long local_48;
  undefined8 local_40;
  long local_38;
  
  puVar3 = PTR___DefaultRuneLocale_100026068;
  pcVar1 = *(char **)(param_1 + _current);
  lVar2 = *(long *)(param_1 + _start);
  local_48 = _end;
  pcVar12 = *(char **)(param_1 + _end);
  for (pcVar13 = pcVar1; pcVar13 < pcVar12; pcVar13 = pcVar13 + 1) {
    cVar5 = *pcVar13;
    if ((long)cVar5 < 0) {
      uVar6 = ___maskrune((int)cVar5,0x4000);
    }
    else {
      uVar6 = *(uint *)(puVar3 + (long)cVar5 * 4 + 0x3c) & 0x4000;
    }
    if (uVar6 == 0) break;
  }
  *(char **)(param_1 + _current) = pcVar13;
  if (**(char **)(param_1 + _current) == '[') {
    *(char **)(param_1 + _current) = *(char **)(param_1 + _current) + 1;
    uVar7 = _CFArrayCreateMutable
                      (*(undefined8 *)PTR__kCFAllocatorDefault_1000260a0,0,
                       PTR__kCFTypeArrayCallBacks_1000260d0);
    puVar3 = PTR___DefaultRuneLocale_100026068;
    pcVar13 = *(char **)(param_1 + _current);
    pcVar12 = *(char **)(param_1 + _end);
    if (pcVar13 < pcVar12) {
      do {
        cVar5 = *pcVar13;
        if ((long)cVar5 < 0) {
          uVar6 = ___maskrune((int)cVar5,0x4000);
        }
        else {
          uVar6 = *(uint *)(puVar3 + (long)cVar5 * 4 + 0x3c) & 0x4000;
        }
      } while ((uVar6 != 0) && (pcVar13 = pcVar13 + 1, pcVar13 < pcVar12));
      local_48 = _end;
    }
    lVar4 = _current;
    *(char **)(param_1 + _current) = pcVar13;
    uVar14 = 0;
    lVar15 = 0;
    do {
      if (*pcVar13 == ']') {
        puVar10 = (undefined8 *)(param_1 + _current);
        pcVar12 = *(char **)(param_1 + _current);
        if (*pcVar12 == ']') goto LAB_1000064cb;
        *puVar10 = pcVar1 + (*(long *)(param_1 + _start) - lVar2);
        if (param_4 != (ID *)0x0) {
          uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                            (param_1,"_error:description:",0xffffffffffffff34,
                             &cf_Couldnotscanarray_Arraynotterminatedbya___character_);
          uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
          IVar11 = _objc_autorelease(uVar9);
          *param_4 = IVar11;
        }
        cVar5 = '\0';
        goto LAB_10000666f;
      }
      local_40 = uVar14;
      local_38 = lVar15;
      cVar5 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_scanJSONObject:sharedKeySet:error:",&local_38,&local_40);
      lVar8 = _objc_retain(local_38);
      _objc_release(lVar15);
      uVar9 = _objc_retain(local_40);
      _objc_release(uVar14);
      uVar14 = uVar9;
      lVar15 = lVar8;
      if (cVar5 == '\0') {
        *(char **)(param_1 + _current) = pcVar1 + (*(long *)(param_1 + _start) - lVar2);
        if (param_4 == (ID *)0x0) {
          cVar5 = '\0';
        }
        else {
          cVar5 = '\0';
          uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                            (param_1,"_error:underlyingError:description:",0xffffffffffffff36,0,
                             &cf_Couldnotscanarray_Couldnotscanavalue_);
          uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
          IVar11 = _objc_autorelease(uVar9);
          *param_4 = IVar11;
        }
        goto LAB_10000666f;
      }
      if (lVar8 == 0) {
        if (*(long *)(param_1 + _nullObject) != 0) {
          if (param_4 != (ID *)0x0) {
            uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                              (param_1,"_error:description:",0xffffffffffffff35,
                               &cf_Couldnotscanarray_ValueisNULL_);
            uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
            IVar11 = _objc_autorelease(uVar9);
            *param_4 = IVar11;
          }
          cVar5 = '\0';
          goto LAB_10000666f;
        }
      }
      else {
        _CFArrayAppendValue(uVar7,lVar8);
      }
      pcVar12 = *(char **)(param_1 + local_48);
      for (pcVar13 = *(char **)(param_1 + lVar4); pcVar13 < pcVar12; pcVar13 = pcVar13 + 1) {
        cVar5 = *pcVar13;
        if ((long)cVar5 < 0) {
          uVar6 = ___maskrune((int)cVar5,0x4000);
        }
        else {
          uVar6 = *(uint *)(PTR___DefaultRuneLocale_100026068 + (long)cVar5 * 4 + 0x3c) & 0x4000;
        }
        if (uVar6 == 0) break;
      }
      *(char **)(param_1 + lVar4) = pcVar13;
      bVar16 = **(char **)(param_1 + _current) == ',';
      if (bVar16) {
        *(char **)(param_1 + _current) = *(char **)(param_1 + _current) + 1;
        pcVar13 = *(char **)(param_1 + lVar4);
      }
      pcVar12 = *(char **)(param_1 + local_48);
      for (; pcVar13 < pcVar12; pcVar13 = pcVar13 + 1) {
        cVar5 = *pcVar13;
        if ((long)cVar5 < 0) {
          uVar6 = ___maskrune((int)cVar5,0x4000);
        }
        else {
          uVar6 = *(uint *)(PTR___DefaultRuneLocale_100026068 + (long)cVar5 * 4 + 0x3c) & 0x4000;
        }
        if (uVar6 == 0) break;
      }
      *(char **)(param_1 + lVar4) = pcVar13;
    } while (bVar16);
    pcVar12 = *(char **)(param_1 + _current);
    if (*pcVar12 == ']') {
      puVar10 = (undefined8 *)(_current + param_1);
LAB_1000064cb:
      *puVar10 = pcVar12 + 1;
      cVar5 = '\x01';
      if (param_3 != (ID *)0x0) {
        if ((*(byte *)(param_1 + _options) & 1) == 0) {
          uVar9 = (*(code *)PTR__objc_msgSend_100026130)(uVar7,"copy");
          IVar11 = _objc_autorelease(uVar9);
        }
        else {
          IVar11 = _objc_retainAutorelease(uVar7);
        }
        *param_3 = IVar11;
      }
    }
    else {
      *(char **)(param_1 + _current) = pcVar1 + (*(long *)(param_1 + _start) - lVar2);
      if (param_4 != (ID *)0x0) {
        uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                          (param_1,"_error:description:",0xffffffffffffff34,
                           &cf_Couldnotscanarray_Arraynotterminatedbya___character_);
        uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
        IVar11 = _objc_autorelease(uVar9);
        *param_4 = IVar11;
      }
      cVar5 = '\0';
    }
LAB_10000666f:
    _objc_release(lVar15);
    _objc_release(uVar14);
    _objc_release(uVar7);
  }
  else {
    if (param_4 != (ID *)0x0) {
      uVar7 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_error:description:",0xffffffffffffff37,
                         &cf_Couldnotscanarray_Arraynotstartedbya___character_);
      uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
      IVar11 = _objc_autorelease(uVar7);
      *param_4 = IVar11;
    }
    cVar5 = '\0';
  }
  return cVar5;
}

