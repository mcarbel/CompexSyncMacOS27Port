// ============================================================================
// Function : _scanJSONDictionary:sharedKeySet:error:
// Address  : 0x1000059cd
// Signature: char _scanJSONDictionary:sharedKeySet:error:(ID param_1, SEL param_2, ID * param_3, ID * param_4, ID * param_5)
// Callees  : _objc_msgSend@0x100038248, _objc_autorelease@0x100017306, _objc_retainAutorelease@0x100017384, _objc_retainAutoreleasedReturnValue@0x100017390, _CFDictionarySetValue@0x10001748c, _objc_retain@0x10001737e, _objc_release@0x100017378, ___maskrune@0x1000173d8
// ============================================================================

/* Function Stack Size: 0x28 bytes */

char CJSONDeserializer::_scanJSONDictionary_sharedKeySet_error_
               (ID param_1,SEL param_2,ID *param_3,ID *param_4,ID *param_5)

{
  char *pcVar1;
  long lVar2;
  undefined *puVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ID IVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  cfstringStruct *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  long local_58;
  long local_40;
  long local_38;
  
  puVar3 = PTR___DefaultRuneLocale_100026068;
  lVar2 = *(long *)(param_1 + _start);
  pcVar16 = *(char **)(param_1 + _end);
  pcVar1 = *(char **)(param_1 + _current);
  for (pcVar15 = pcVar1; pcVar15 < pcVar16; pcVar15 = pcVar15 + 1) {
    cVar4 = *pcVar15;
    if ((long)cVar4 < 0) {
      uVar5 = ___maskrune((int)cVar4,0x4000);
    }
    else {
      uVar5 = *(uint *)(puVar3 + (long)cVar4 * 4 + 0x3c) & 0x4000;
    }
    if (uVar5 == 0) break;
  }
  *(char **)(param_1 + _current) = pcVar15;
  if (**(char **)(param_1 + _current) == '{') {
    *(char **)(param_1 + _current) = *(char **)(param_1 + _current) + 1;
    if ((param_4 == (ID *)0x0) || (*param_4 == 0)) {
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                        (&_OBJC_CLASS___NSMutableDictionary,"dictionary");
    }
    else {
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                        (&_OBJC_CLASS___NSMutableDictionary,"dictionaryWithSharedKeySet:");
    }
    lVar7 = _objc_retainAutoreleasedReturnValue(uVar6);
    if (lVar7 == 0) {
      if (param_5 != (ID *)0x0) {
        uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                          (param_1,"_error:description:",0xffffffffffffffee,
                           &cf_Couldnotscandictionary_Couldnotallowobject_);
        uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
        IVar11 = _objc_autorelease(uVar6);
        *param_5 = IVar11;
      }
      cVar4 = '\0';
    }
    else {
      pcVar16 = *(char **)(param_1 + _current);
      cVar4 = *pcVar16;
      lVar9 = 0;
      lVar8 = 0;
      if (cVar4 != '}') {
        local_58 = 0;
        lVar10 = 0;
        do {
          pcVar15 = *(char **)(param_1 + _end);
          if (pcVar16 < pcVar15) {
            while( true ) {
              pcVar17 = pcVar16 + 1;
              if (cVar4 < '\0') {
                uVar5 = ___maskrune((int)cVar4,0x4000);
              }
              else {
                uVar5 = *(uint *)(PTR___DefaultRuneLocale_100026068 + (long)cVar4 * 4 + 0x3c) &
                        0x4000;
              }
              if ((uVar5 == 0) || (pcVar16 = pcVar17, pcVar15 <= pcVar17)) break;
              cVar4 = *pcVar17;
            }
          }
          *(char **)(param_1 + _current) = pcVar16;
          lVar9 = local_58;
          lVar8 = lVar10;
          if (*pcVar16 == '}') break;
          local_38 = lVar10;
          cVar4 = (*(code *)PTR__objc_msgSend_100026130)
                            (param_1,"_scanJSONStringConstant:key:error:",&local_38,1,param_5);
          lVar8 = _objc_retain(local_38);
          _objc_release(lVar10);
          if (cVar4 == '\0') {
            *(char **)(param_1 + _current) = pcVar1 + (*(long *)(param_1 + _start) - lVar2);
            if (param_5 != (ID *)0x0) {
              pcVar14 = &cf_Couldnotscandictionary_Failedtoscanakey_;
              uVar6 = 0xffffffffffffff9a;
LAB_100005f29:
              uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                                (param_1,"_error:description:",uVar6,pcVar14);
              uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
              IVar11 = _objc_autorelease(uVar6);
              *param_5 = IVar11;
            }
LAB_100005f42:
            cVar4 = '\0';
            goto LAB_100006169;
          }
          pcVar15 = *(char **)(param_1 + _end);
          for (pcVar16 = *(char **)(param_1 + _current); pcVar16 < pcVar15; pcVar16 = pcVar16 + 1) {
            cVar4 = *pcVar16;
            if ((long)cVar4 < 0) {
              uVar5 = ___maskrune((int)cVar4,0x4000);
            }
            else {
              uVar5 = *(uint *)(PTR___DefaultRuneLocale_100026068 + (long)cVar4 * 4 + 0x3c) & 0x4000
              ;
            }
            if (uVar5 == 0) break;
          }
          *(char **)(param_1 + _current) = pcVar16;
          if (**(char **)(param_1 + _current) != ':') {
            *(char **)(param_1 + _current) = pcVar1 + (*(long *)(param_1 + _start) - lVar2);
            if (param_5 != (ID *)0x0) {
              pcVar14 = &cf_Couldnotscandictionary_Keywasnotterminatedwitha___character_;
              uVar6 = 0xffffffffffffff99;
              goto LAB_100005f29;
            }
            goto LAB_100005f42;
          }
          *(char **)(param_1 + _current) = *(char **)(param_1 + _current) + 1;
          local_40 = local_58;
          cVar4 = (*(code *)PTR__objc_msgSend_100026130)
                            (param_1,"_scanJSONObject:sharedKeySet:error:",&local_40,0);
          lVar9 = _objc_retain(local_40);
          _objc_release(local_58);
          if (cVar4 == '\0') {
            *(char **)(param_1 + _current) = pcVar1 + (*(long *)(param_1 + _start) - lVar2);
            if (param_5 != (ID *)0x0) {
              uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                                (param_1,"_error:description:",0xffffffffffffff98,
                                 &cf_Couldnotscandictionary_Failedtoscanavalue_);
              uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
              IVar11 = _objc_autorelease(uVar6);
              *param_5 = IVar11;
            }
            cVar4 = '\0';
            goto LAB_100006169;
          }
          if (*(long *)(param_1 + _nullObject) == 0) {
            uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"null");
            lVar10 = _objc_retainAutoreleasedReturnValue(uVar6);
            _objc_release(lVar10);
            if (lVar9 != lVar10) goto LAB_100005c79;
            pcVar16 = *(char **)(param_1 + _current);
            cVar4 = *pcVar16;
          }
          else {
LAB_100005c79:
            if (lVar8 == 0) {
              uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                                (param_1,"_error:description:",0xffffffffffffff9a,
                                 &cf_Couldnotscandictionary_Failedtoscanakey_);
              uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
              IVar11 = _objc_autorelease(uVar6);
              *param_5 = IVar11;
              goto LAB_100005feb;
            }
            if (lVar9 == 0) {
              uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                                (param_1,"_error:description:",0xffffffffffffff98,
                                 &cf_Couldnotscandictionary_Failedtoscanavalue_);
              uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
              IVar11 = _objc_autorelease(uVar6);
              *param_5 = IVar11;
              cVar4 = '\0';
              lVar9 = 0;
              goto LAB_100006169;
            }
            _CFDictionarySetValue(lVar7,lVar8,lVar9);
            pcVar15 = *(char **)(param_1 + _end);
            for (pcVar16 = *(char **)(param_1 + _current); pcVar16 < pcVar15; pcVar16 = pcVar16 + 1)
            {
              cVar4 = *pcVar16;
              if ((long)cVar4 < 0) {
                uVar5 = ___maskrune((int)cVar4,0x4000);
              }
              else {
                uVar5 = *(uint *)(PTR___DefaultRuneLocale_100026068 + (long)cVar4 * 4 + 0x3c) &
                        0x4000;
              }
              if (uVar5 == 0) break;
            }
            lVar10 = _current;
            *(char **)(param_1 + _current) = pcVar16;
            pcVar16 = *(char **)(param_1 + _current);
            if (*pcVar16 != ',') {
              if (*pcVar16 == '}') {
                puVar12 = (undefined8 *)(_current + param_1);
                goto LAB_10000604e;
              }
              *(char **)(param_1 + _current) = pcVar1 + (*(long *)(param_1 + _start) - lVar2);
              if (param_5 != (ID *)0x0) {
                uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                                  (param_1,"_error:description:",0xffffffffffffff96,
                                   &cf_kJSONDeserializerErrorCode_DictionaryKeyValuePairNoDelimiter)
                ;
                uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
                IVar11 = _objc_autorelease(uVar6);
                *param_5 = IVar11;
              }
              cVar4 = '\0';
              goto LAB_100006169;
            }
            *(char **)(param_1 + _current) = pcVar16 + 1;
            pcVar15 = *(char **)(param_1 + _end);
            for (pcVar16 = *(char **)(param_1 + lVar10); pcVar16 < pcVar15; pcVar16 = pcVar16 + 1) {
              cVar4 = *pcVar16;
              if ((long)cVar4 < 0) {
                uVar5 = ___maskrune((int)cVar4,0x4000);
              }
              else {
                uVar5 = *(uint *)(PTR___DefaultRuneLocale_100026068 + (long)cVar4 * 4 + 0x3c) &
                        0x4000;
              }
              if (uVar5 == 0) break;
            }
            *(char **)(param_1 + _current) = pcVar16;
            cVar4 = *pcVar16;
          }
          lVar10 = lVar8;
          local_58 = lVar9;
        } while (cVar4 != '}');
      }
      puVar12 = (undefined8 *)(param_1 + _current);
      pcVar16 = *(char **)(param_1 + _current);
      if (*pcVar16 == '}') {
LAB_10000604e:
        *puVar12 = pcVar16 + 1;
        if (param_3 != (ID *)0x0) {
          if ((*(byte *)(param_1 + _options) & 1) == 0) {
            uVar6 = (*(code *)PTR__objc_msgSend_100026130)(lVar7,"copy");
            IVar11 = _objc_autorelease(uVar6);
          }
          else {
            IVar11 = _objc_retainAutorelease(lVar7);
          }
          *param_3 = IVar11;
        }
        puVar3 = PTR__objc_msgSend_100026130;
        cVar4 = '\x01';
        if ((param_4 != (ID *)0x0) && (*param_4 == 0)) {
          uVar6 = (*(code *)PTR__objc_msgSend_100026130)(lVar7,"allKeys");
          uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
          uVar13 = (*(code *)puVar3)(&_OBJC_CLASS___NSMutableDictionary,"sharedKeySetForKeys:",uVar6
                                    );
          uVar13 = _objc_retainAutoreleasedReturnValue(uVar13);
          IVar11 = _objc_autorelease(uVar13);
          *param_4 = IVar11;
          _objc_release(uVar6);
        }
      }
      else {
        *puVar12 = pcVar1 + (*(long *)(param_1 + _start) - lVar2);
        if (param_5 != (ID *)0x0) {
          uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                            (param_1,"_error:description:",0xffffffffffffff96,
                             &cf_Couldnotscandictionary_Dictionarynotterminatedbya___character_);
          uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
          IVar11 = _objc_autorelease(uVar6);
          *param_5 = IVar11;
        }
LAB_100005feb:
        cVar4 = '\0';
      }
LAB_100006169:
      _objc_release(lVar9);
      _objc_release(lVar8);
    }
    _objc_release(lVar7);
  }
  else {
    if (param_5 != (ID *)0x0) {
      uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_error:description:",0xffffffffffffff9b,
                         &cf_Couldnotscandictionary_Dictionarythatdoesnotstartwith___character_);
      uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
      IVar11 = _objc_autorelease(uVar6);
      *param_5 = IVar11;
    }
    cVar4 = '\0';
  }
  return cVar4;
}

