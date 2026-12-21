// ============================================================================
// Function : guidBytesFromString:bytes:
// Address  : 0x100014862
// Signature: char guidBytesFromString:bytes:(ID param_1, SEL param_2, ID param_3, char * param_4)
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x20 bytes */

char Guid::guidBytesFromString_bytes_(ID param_1,SEL param_2,ID param_3,char *param_4)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  byte bVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  bool bVar13;
  
  lVar5 = _objc_retain(param_3);
  lVar6 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"length");
  bVar13 = false;
  if ((lVar5 == 0) || (lVar6 == 0)) goto LAB_100014b16;
  cVar1 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",0);
  param_4[8] = '\0';
  param_4[9] = '\0';
  param_4[10] = '\0';
  param_4[0xb] = '\0';
  param_4[0xc] = '\0';
  param_4[0xd] = '\0';
  param_4[0xe] = '\0';
  param_4[0xf] = '\0';
  param_4[0] = '\0';
  param_4[1] = '\0';
  param_4[2] = '\0';
  param_4[3] = '\0';
  param_4[4] = '\0';
  param_4[5] = '\0';
  param_4[6] = '\0';
  param_4[7] = '\0';
  if (cVar1 == '(') {
    if (lVar6 == 0x22) {
      sVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",0x21);
      if (sVar2 == 0x29) goto LAB_100014a2f;
    }
    else if (lVar6 == 0x26) {
      sVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",0x25);
      iVar10 = 1;
      if (sVar2 == 0x29) goto LAB_1000149ac;
    }
  }
  else {
    if (cVar1 != '{') {
      if (lVar6 != 0x20) {
        iVar10 = 0;
        bVar13 = false;
        if (lVar6 != 0x24) goto LAB_100014b16;
LAB_1000149ac:
        sVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",iVar10 + 8);
        if ((((sVar2 != 0x2d) ||
             (sVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",iVar10 + 0xd)
             , sVar2 != 0x2d)) ||
            (sVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",iVar10 + 0x12)
            , sVar2 != 0x2d)) ||
           (sVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",iVar10 + 0x17),
           sVar2 != 0x2d)) goto LAB_100014b13;
      }
LAB_100014a2f:
      lVar6 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"length");
      iVar10 = 0;
      if (lVar6 != 0) {
        uVar9 = 0;
        uVar12 = 0;
        iVar10 = 0;
        do {
          uVar3 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",uVar9);
          if (((uVar3 != 0x2d) && (uVar3 != 0x7b)) && (uVar4 = (uint)uVar3, uVar4 != 0x7d)) {
            uVar11 = (uint)uVar12;
            bVar8 = 0xf;
            if ((uVar12 & 1) == 0) {
              bVar8 = 0xf0;
            }
            if (0x1f < (int)uVar11) goto LAB_100014b13;
            iVar10 = (int)((int)(uVar12 >> 0x1f) + uVar11) >> 1;
            if ((ushort)(uVar3 - 0x61) < 6) {
              uVar4 = uVar4 - 0x57;
            }
            else if ((ushort)(uVar3 - 0x41) < 6) {
              uVar4 = uVar4 - 0x37;
            }
            else {
              uVar4 = uVar4 - 0x30;
              if (9 < (uVar4 & 0xffff)) goto LAB_100014b13;
            }
            param_4[iVar10] =
                 param_4[iVar10] | (byte)(uVar4 << ((byte)((uVar11 & 1) << 2) ^ 4)) & bVar8;
            uVar12 = (ulong)(uVar11 + 1);
          }
          uVar9 = uVar9 + 1;
          uVar7 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"length");
        } while (uVar9 < uVar7);
      }
      bVar13 = iVar10 == 0xf;
      goto LAB_100014b16;
    }
    if (lVar6 == 0x22) {
      sVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",0x21);
      if (sVar2 == 0x7d) goto LAB_100014a2f;
    }
    else if (lVar6 == 0x26) {
      sVar2 = (*(code *)PTR__objc_msgSend_100026130)(lVar5,"characterAtIndex:",0x25);
      iVar10 = 1;
      if (sVar2 == 0x7d) goto LAB_1000149ac;
    }
  }
LAB_100014b13:
  bVar13 = false;
LAB_100014b16:
  _objc_release(lVar5);
  return bVar13;
}

