// ============================================================================
// Function : _scanJSONNumberConstant:error:
// Address  : 0x100006dc4
// Signature: char _scanJSONNumberConstant:error:(ID param_1, SEL param_2, ID * param_3, ID * param_4)
// Callees  : _objc_msgSend@0x100038248, _objc_autorelease@0x100017306, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retainAutorelease@0x100017384, _pow@0x10001744a, _objc_release@0x100017378, ___maskrune@0x1000173d8
// ============================================================================

/* Function Stack Size: 0x20 bytes */

char CJSONDeserializer::_scanJSONNumberConstant_error_
               (ID param_1,SEL param_2,ID *param_3,ID *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ID IVar12;
  int iVar13;
  ulong uVar14;
  char *pcVar15;
  byte *pbVar16;
  byte *pbVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  double dVar22;
  undefined1 auVar23 [16];
  double dVar24;
  undefined1 auVar25 [16];
  byte *local_40;
  long local_38;
  
  puVar5 = PTR___DefaultRuneLocale_100026068;
  pcVar4 = *(char **)(param_1 + _end);
  for (pcVar15 = *(char **)(param_1 + _current); pcVar15 < pcVar4; pcVar15 = pcVar15 + 1) {
    cVar6 = *pcVar15;
    if ((long)cVar6 < 0) {
      uVar7 = ___maskrune((int)cVar6,0x4000);
    }
    else {
      uVar7 = *(uint *)(puVar5 + (long)cVar6 * 4 + 0x3c) & 0x4000;
    }
    if (uVar7 == 0) break;
  }
  *(char **)(param_1 + _current) = pcVar15;
  cVar6 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"_scanDoubleCharactersIntoRange:",&local_40);
  if (cVar6 == '\0') {
    if (param_4 != (ID *)0x0) {
      uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_error:description:",0xfffffffffffffe6f,
                         &cf_Couldnotscannumberconstant_);
      uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
      IVar12 = _objc_autorelease(uVar9);
      *param_4 = IVar12;
    }
    return '\0';
  }
  iVar13 = 0;
  lVar21 = 0;
  if (local_38 == 0) goto LAB_10000728a;
  pbVar1 = local_40 + local_38;
  bVar2 = *local_40;
  pbVar8 = local_40 + 1;
  if (bVar2 != 0x2d) {
    pbVar8 = local_40;
  }
  uVar14 = 0;
  uVar18 = 0;
  iVar19 = 0;
  pbVar16 = pbVar1;
  if (pbVar8 != pbVar1) {
    lVar21 = 0;
    uVar14 = 0;
    do {
      bVar3 = pbVar8[lVar21];
      if (9 < (int)(char)bVar3 - 0x30U) {
        if (bVar3 != 0x2e) {
          uVar18 = 0;
          iVar19 = 0;
          pbVar16 = pbVar8 + lVar21;
          goto LAB_100006fb4;
        }
        iVar19 = 0;
        if (pbVar8 + (lVar21 - (long)(local_40 + local_38)) != (byte *)0xffffffffffffffff) {
          uVar18 = 0;
          pbVar17 = pbVar8 + lVar21 + 1;
          pbVar8 = pbVar8 + lVar21;
          goto LAB_100006f62;
        }
        break;
      }
      if (0x1999999999999999 < uVar14) goto LAB_1000071c7;
      uVar14 = (long)(int)(char)bVar3 + -0x30 + uVar14 * 10;
      lVar21 = lVar21 + 1;
    } while (pbVar8 + (lVar21 - (long)(local_40 + local_38)) != (byte *)0x0);
    iVar19 = 0;
    uVar18 = 0;
    goto LAB_100006fb4;
  }
  goto LAB_100006fb8;
  while( true ) {
    if (0x1999999999999998 < uVar18) goto LAB_1000071c7;
    uVar18 = (long)(int)(char)*pbVar16 + -0x30 + uVar18 * 10;
    iVar19 = iVar19 + 1;
    pbVar17 = pbVar8 + 2;
    pbVar8 = pbVar16;
    pbVar16 = pbVar1;
    if (pbVar17 == pbVar1) break;
LAB_100006f62:
    pbVar16 = pbVar17;
    if (9 < (int)(char)*pbVar16 - 0x30U) break;
  }
LAB_100006fb4:
  iVar13 = (int)lVar21;
LAB_100006fb8:
  lVar21 = 0;
  if (iVar13 == 0 && iVar19 == 0) goto LAB_10000728a;
  uVar20 = 0;
  if (pbVar16 != pbVar1) {
    uVar20 = 0;
    if ((*pbVar16 | 0x20) == 0x65) {
      pbVar8 = pbVar16 + 1;
      uVar20 = 0;
      if (pbVar8 != pbVar1) {
        if (*pbVar8 == 0x2d) {
          pbVar16 = pbVar16 + 2;
        }
        else {
          pbVar16 = pbVar16 + 2;
          if (*pbVar8 != 0x2b) {
            pbVar16 = pbVar8;
          }
        }
        uVar20 = 0;
        if (pbVar16 != pbVar1) {
          uVar20 = 0;
          do {
            if (9 < (int)(char)*pbVar16 - 0x30U) goto LAB_100007080;
            if (0x1999999999999999 < uVar20) goto LAB_1000071c7;
            uVar20 = (long)(int)(char)*pbVar16 + -0x30 + uVar20 * 10;
            pbVar16 = pbVar16 + 1;
          } while (local_40 + local_38 != pbVar16);
        }
      }
    }
    else {
LAB_100007080:
      lVar21 = 0;
      if (pbVar16 != pbVar1) goto LAB_10000728a;
    }
  }
  if (uVar20 == 0 && uVar18 == 0) {
    if (bVar2 == 0x2d) {
      if (0x7ffffffffffffffe < uVar14) goto LAB_1000071c7;
      uVar14 = -uVar14;
      pcVar15 = "numberWithLongLong:";
    }
    else {
      pcVar15 = "numberWithUnsignedLongLong:";
    }
    uVar9 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNumber,pcVar15,uVar14);
  }
  else {
    auVar25._8_4_ = (int)(uVar14 >> 0x20);
    auVar25._0_8_ = uVar14;
    auVar25._12_4_ = 0x45300000;
    dVar24 = ((double)CONCAT44(0x43300000,(int)uVar14) - 4503599627370496.0) +
             (auVar25._8_8_ - 1.9342813113834067e+25);
    if (0 < iVar19) {
      auVar23._8_4_ = (int)(uVar18 >> 0x20);
      auVar23._0_8_ = uVar18;
      auVar23._12_4_ = 0x45300000;
      dVar22 = (double)_pow(0x4024000000000000,(double)iVar19);
      dVar24 = dVar24 + (((double)CONCAT44(0x43300000,(int)uVar18) - 4503599627370496.0) +
                        (auVar23._8_8_ - 1.9342813113834067e+25)) / dVar22;
    }
    if (bVar2 == 0x2d) {
      dVar24 = -dVar24;
    }
    if ((uVar20 != 0) && ((dVar24 != 0.0 || (NAN(dVar24))))) {
      dVar22 = (double)_pow(0x4024000000000000);
      dVar24 = dVar24 * dVar22;
    }
    if ((NAN(dVar24)) || (INFINITY <= ABS(dVar24))) {
LAB_1000071c7:
      puVar5 = PTR__objc_msgSend_100026130;
      uVar9 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSString,"alloc");
      uVar9 = (*(code *)puVar5)(uVar9,"initWithBytes:length:encoding:",local_40,local_38,1);
      uVar10 = (*(code *)puVar5)(&_OBJC_CLASS___NSLocale,"alloc");
      uVar10 = (*(code *)puVar5)(uVar10,"initWithLocaleIdentifier:",&cf_en_US);
      uVar11 = (*(code *)puVar5)(&_OBJC_CLASS___NSDecimalNumber,"decimalNumberWithString:locale:",
                                 uVar9,uVar10);
      lVar21 = _objc_retainAutoreleasedReturnValue(uVar11);
      _objc_release(uVar10);
      _objc_release(uVar9);
      goto LAB_10000728a;
    }
    uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                      (dVar24,&_OBJC_CLASS___NSNumber,"numberWithDouble:");
  }
  lVar21 = _objc_retainAutoreleasedReturnValue(uVar9);
LAB_10000728a:
  if (lVar21 == 0) {
    if (param_4 != (ID *)0x0) {
      uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_error:description:",0xfffffffffffffe6f,
                         &cf_Couldnotscannumberconstant_);
      uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
      IVar12 = _objc_autorelease(uVar9);
      *param_4 = IVar12;
    }
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
    if (param_3 != (ID *)0x0) {
      IVar12 = _objc_retainAutorelease(lVar21);
      *param_3 = IVar12;
    }
  }
  _objc_release(lVar21);
  return cVar6;
}

