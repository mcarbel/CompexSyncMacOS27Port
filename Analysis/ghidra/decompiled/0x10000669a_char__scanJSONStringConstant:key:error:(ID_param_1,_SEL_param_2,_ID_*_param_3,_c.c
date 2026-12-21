// ============================================================================
// Function : _scanJSONStringConstant:key:error:
// Address  : 0x10000669a
// Signature: char _scanJSONStringConstant:key:error:(ID param_1, SEL param_2, ID * param_3, char param_4, ID * param_5)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _CFStringCreateWithBytes@0x1000174b6, _objc_autorelease@0x100017306, _CFDictionaryGetValue@0x100017486, _objc_retainAutorelease@0x100017384, _CFDictionarySetValue@0x10001748c, _objc_retain@0x10001737e, FUN_10000785f@0x10000785f, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x24 bytes */

char CJSONDeserializer::_scanJSONStringConstant_key_error_
               (ID param_1,SEL param_2,ID *param_3,char param_4,ID *param_5)

{
  char *pcVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ID IVar14;
  ID IVar15;
  int iVar16;
  long lVar17;
  long *plVar18;
  cfstringStruct *pcVar19;
  long lVar20;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  char local_41;
  char *local_40;
  undefined8 local_38;
  
  pcVar1 = *(char **)(param_1 + _current);
  if (*pcVar1 != '\"') {
    *(char **)(param_1 + _current) = pcVar1;
    if (param_5 != (ID *)0x0) {
      pcVar19 = &cf_Couldnotscanstringconstant_Stringnotstartedbya___character_;
      uVar10 = 0xfffffffffffffed3;
LAB_100006720:
      uVar10 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"_error:description:",uVar10,pcVar19);
      uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
      IVar14 = _objc_autorelease(uVar10);
      *param_5 = IVar14;
    }
    return '\0';
  }
  lVar11 = *(long *)(param_1 + _start);
  *(char **)(param_1 + _current) = pcVar1 + 1;
  lVar20 = _scratchData;
  if (*(long *)(param_1 + _scratchData) == 0) {
    uVar10 = (*(code *)PTR__objc_msgSend_100026130)
                       (&_OBJC_CLASS___NSMutableData,"dataWithCapacity:",0x2000);
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar10);
    uVar10 = *(undefined8 *)(param_1 + lVar20);
    *(undefined8 *)(param_1 + lVar20) = uVar9;
    _objc_release(uVar10);
  }
  else {
    (*(code *)PTR__objc_msgSend_100026130)(*(long *)(param_1 + _scratchData),"setLength:",0);
  }
  plVar18 = (long *)(param_1 + _current);
  pcVar7 = *(char **)(param_1 + _current);
  if (*pcVar7 != '\"') {
    do {
      cVar3 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_scanNotQuoteCharactersIntoRange:",&local_40);
      if (cVar3 == '\0') {
        if (**(char **)(param_1 + _current) != '\\') {
          if (param_5 == (ID *)0x0) {
            return '\0';
          }
          pcVar19 = &cf_Couldnotscanstringconstant_Noterminatingdoublequotecharacter_;
          uVar10 = 0xfffffffffffffed0;
          goto LAB_100006720;
        }
        *(char **)(param_1 + _current) = *(char **)(param_1 + _current) + 1;
        pcVar7 = (char *)*plVar18;
        *plVar18 = (long)(pcVar7 + 1);
        local_41 = *pcVar7;
        iVar16 = (int)local_41;
        if (0x6d < iVar16) {
          switch(iVar16) {
          case 0x6e:
            local_41 = '\n';
            break;
          default:
switchD_1000069f2_caseD_6f:
            if ((*(byte *)(param_1 + _options) & 8) != 0) goto LAB_100006a32;
            *(char **)(param_1 + _current) = pcVar1 + (*(long *)(param_1 + _start) - lVar11);
            if (param_5 == (ID *)0x0) {
              return '\0';
            }
            pcVar19 = &cf_Couldnotscanstringconstant_Unknownescapecode_;
            uVar10 = 0xfffffffffffffed1;
            goto LAB_100006720;
          case 0x72:
            local_41 = '\r';
            break;
          case 0x74:
            local_41 = '\t';
            break;
          case 0x75:
            lVar6 = _objc_retain(param_1);
            lVar17 = _current;
            lVar20 = *(long *)(lVar6 + _current);
            if (*(long *)(lVar6 + _end) - lVar20 < 4) {
LAB_100006d53:
              _objc_release(lVar6);
              if (param_5 == (ID *)0x0) {
                return '\0';
              }
              uVar10 = (*(code *)PTR__objc_msgSend_100026130)
                                 (lVar6,"_error:description:",0xfffffffffffffecf,
                                  &cf_Couldnotdecodestringescapecode_);
              uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
              IVar14 = _objc_autorelease(uVar10);
              *param_5 = IVar14;
              return '\0';
            }
            uVar4 = FUN_10000785f(lVar20);
            *(long *)(lVar6 + lVar17) = lVar20 + 4;
            if ((uVar4 & 0xfffffc00) == 0xdc00) goto LAB_100006d53;
            if ((uVar4 & 0xfffffc00) == 0xd800) {
              pcVar7 = *(char **)(lVar6 + _current);
              if (((*(long *)(lVar6 + _end) - (long)pcVar7 < 6) ||
                  (*(char **)(lVar6 + _current) = pcVar7 + 1, *pcVar7 != '\\')) ||
                 (pcVar7 = *(char **)(lVar6 + _current), *(char **)(lVar6 + _current) = pcVar7 + 1,
                 lVar20 = _current, *pcVar7 != 'u')) goto LAB_100006d53;
              lVar17 = *(long *)(lVar6 + _current);
              uVar5 = FUN_10000785f(lVar17);
              *(long *)(lVar6 + lVar20) = lVar17 + 4;
              if ((uVar5 & 0xfffffc00) != 0xdc00) goto LAB_100006d53;
              uVar4 = uVar4 * 0x400 + -0x35fdc00 + uVar5;
            }
            lVar20 = _scratchData;
            uVar8 = (ulong)uVar4;
            if (uVar4 < 0x80) {
              lVar17 = 1;
            }
            else {
              if (uVar4 < 0x800) {
                lVar17 = 2;
              }
              else {
                if (uVar4 < 0x10000) {
                  lVar17 = 3;
                }
                else {
                  if (0x10ffff < uVar4) goto LAB_100006d53;
                  local_42 = (byte)uVar4 & 0x3f | 0x80;
                  uVar8 = (ulong)(uVar4 >> 6);
                  lVar17 = 4;
                }
                local_43 = (byte)uVar8 & 0x3f | 0x80;
                uVar8 = uVar8 >> 6;
              }
              local_44 = (byte)uVar8 & 0x3f | 0x80;
              uVar4 = (uint)(uVar8 >> 6);
            }
            local_45 = (&DAT_10001f7c0)[lVar17] | (byte)uVar4;
            _objc_release(lVar6);
            (*(code *)PTR__objc_msgSend_100026130)
                      (*(undefined8 *)(param_1 + lVar20),"appendBytes:length:",&local_45,lVar17);
            local_41 = '\0';
            goto LAB_100006a5c;
          }
LAB_100006a42:
          uVar10 = *(undefined8 *)(param_1 + lVar20);
          uVar9 = 1;
          pcVar7 = &local_41;
          goto LAB_100006a56;
        }
        if (iVar16 < 0x2f) {
          if (iVar16 != 0x22) goto switchD_1000069f2_caseD_6f;
        }
        else {
          if (0x61 < iVar16) {
            if (iVar16 == 0x62) {
              local_41 = '\b';
            }
            else {
              if (iVar16 != 0x66) goto switchD_1000069f2_caseD_6f;
              local_41 = '\f';
            }
            goto LAB_100006a42;
          }
          if ((iVar16 != 0x2f) && (iVar16 != 0x5c)) goto switchD_1000069f2_caseD_6f;
        }
LAB_100006a32:
        if (local_41 != '\0') goto LAB_100006a42;
      }
      else {
        uVar10 = *(undefined8 *)(param_1 + lVar20);
        uVar9 = local_38;
        pcVar7 = local_40;
LAB_100006a56:
        (*(code *)PTR__objc_msgSend_100026130)(uVar10,"appendBytes:length:",pcVar7,uVar9);
      }
LAB_100006a5c:
      pcVar7 = *(char **)(param_1 + _current);
    } while (*pcVar7 != '\"');
    plVar18 = (long *)(_current + param_1);
  }
  *plVar18 = (long)(pcVar7 + 1);
  uVar8 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lVar20),"length");
  puVar2 = PTR__objc_msgSend_100026130;
  if (uVar8 < 0x50) {
    uVar9 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lVar20),"hash");
    uVar10 = _CFDictionaryGetValue(*(undefined8 *)(param_1 + _stringsByHash),uVar9);
    lVar11 = _objc_retainAutoreleasedReturnValue(uVar10);
    uVar10 = *(undefined8 *)PTR__kCFAllocatorDefault_1000260a0;
    uVar12 = (*(code *)puVar2)(*(undefined8 *)(param_1 + lVar20),"bytes");
    uVar13 = (*(code *)puVar2)(*(undefined8 *)(param_1 + lVar20),"length");
    IVar14 = _CFStringCreateWithBytes(uVar10,uVar12,uVar13,0x8000100,0);
    if (lVar11 == 0) {
      if (IVar14 == 0) goto LAB_100006c8d;
LAB_100006be9:
      IVar15 = IVar14;
      if ((*(byte *)(param_1 + _options) & 2) != 0) {
        IVar15 = (*(code *)PTR__objc_msgSend_100026130)(IVar14,"mutableCopy");
        _objc_release(IVar14);
      }
      _CFDictionarySetValue(*(undefined8 *)(param_1 + _stringsByHash),uVar9,IVar15);
      IVar14 = IVar15;
    }
    else {
      if (IVar14 == 0) {
LAB_100006c8d:
        if (param_5 != (ID *)0x0) {
          uVar10 = (*(code *)PTR__objc_msgSend_100026130)
                             (param_1,"_error:description:",0xfffffffffffffece,
                              &cf_Couldnotcreatestring_);
          uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
          IVar15 = _objc_autorelease(uVar10);
          *param_5 = IVar15;
        }
        _objc_release(lVar11);
        goto LAB_100006ccf;
      }
      cVar3 = (*(code *)PTR__objc_msgSend_100026130)(lVar11,"isEqualToString:",IVar14);
      if (cVar3 != '\x01') goto LAB_100006be9;
    }
    _objc_release(lVar11);
  }
  else {
    uVar10 = *(undefined8 *)PTR__kCFAllocatorDefault_1000260a0;
    uVar9 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + lVar20),"bytes");
    uVar12 = (*(code *)puVar2)(*(undefined8 *)(param_1 + lVar20),"length");
    IVar15 = _CFStringCreateWithBytes(uVar10,uVar9,uVar12,0x8000100,0);
    IVar14 = IVar15;
    if (IVar15 == 0) {
      if (param_5 != (ID *)0x0) {
        uVar10 = (*(code *)PTR__objc_msgSend_100026130)
                           (param_1,"_error:description:",0xfffffffffffffece,
                            &cf_Couldnotcreatestring_);
        uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
        IVar15 = _objc_autorelease(uVar10);
        *param_5 = IVar15;
      }
LAB_100006ccf:
      cVar3 = '\0';
      goto LAB_100006cd1;
    }
    if ((*(byte *)(param_1 + _options) & 2) != 0) {
      IVar14 = (*(code *)PTR__objc_msgSend_100026130)(IVar15,"mutableCopy");
      _objc_release(IVar15);
    }
  }
  cVar3 = '\x01';
  if (param_3 != (ID *)0x0) {
    IVar14 = _objc_retainAutorelease(IVar14);
    *param_3 = IVar14;
  }
LAB_100006cd1:
  _objc_release(IVar14);
  return cVar3;
}

