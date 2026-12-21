// ============================================================================
// Function : FUN_1000135cc
// Address  : 0x1000135cc
// Signature: undefined FUN_1000135cc()
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_retainAutorelease@0x100017384, _objc_autoreleaseReturnValue@0x10001730c, _objc_msgSend@0x100038248
// ============================================================================

void FUN_1000135cc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  ulong uVar4;
  char cVar5;
  short sVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  byte bVar11;
  ulong uVar12;
  short sVar13;
  short sVar14;
  byte local_37 [3];
  undefined4 local_34;
  
  uVar7 = _objc_retain(param_3);
  puVar3 = PTR__objc_msgSend_100026130;
  local_34 = 0;
  uVar8 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"class");
  cVar5 = (*(code *)puVar3)(uVar7,"isKindOfClass:",uVar8);
  uVar8 = 0;
  if (cVar5 != '\0') {
LAB_1000137df:
    _objc_release(uVar7);
    _objc_autoreleaseReturnValue(uVar8);
    return;
  }
  uVar8 = _objc_retainAutorelease(uVar7);
  lVar9 = (*(code *)puVar3)(uVar8,"UTF8String");
  uVar10 = (*(code *)puVar3)(uVar8,"length");
  uVar8 = (*(code *)puVar3)(&_OBJC_CLASS___NSMutableData,"dataWithCapacity:",uVar10);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
  bVar1 = false;
  uVar4 = 0;
  sVar6 = 0;
LAB_10001368d:
  do {
    uVar12 = uVar4;
    if (uVar10 <= uVar12) goto LAB_1000137df;
    cVar5 = *(char *)(lVar9 + uVar12);
    bVar11 = cVar5 + 0xbf;
    if (bVar11 < 0x1a) goto LAB_1000136fb;
    if ((byte)(cVar5 + 0x9fU) < 0x1a) {
      bVar11 = cVar5 + 0xb9;
      goto LAB_1000136fb;
    }
    if ((byte)(cVar5 - 0x30U) < 10) {
      bVar11 = cVar5 + 4;
      goto LAB_1000136fb;
    }
    if (cVar5 == '=') {
      bVar11 = 0x3d;
      bVar1 = true;
      goto LAB_100013707;
    }
    bVar11 = 0x3f;
    if (cVar5 == '/') goto LAB_1000136fb;
    uVar4 = uVar12 + 1;
  } while (cVar5 != '+');
  bVar11 = 0x3e;
LAB_1000136fb:
  if (bVar1) {
LAB_100013707:
    sVar14 = 1;
    if (1 < (ushort)(sVar6 - 1U)) {
      if (sVar6 == 0) goto LAB_1000137df;
      sVar14 = 2;
    }
    local_34 = CONCAT13(bVar11,(undefined3)local_34);
    bVar2 = true;
  }
  else {
    sVar13 = sVar6 + 1;
    *(byte *)((long)&local_34 + (long)sVar6) = bVar11;
    sVar14 = 3;
    bVar2 = false;
    bVar1 = false;
    if (sVar13 != 4) goto LAB_100013684;
  }
  local_37[0] = (byte)(local_34 >> 0xc) & 3 | (char)local_34 << 2;
  local_37[1] = (byte)(local_34 >> 0x12) & 0xf | (byte)((ushort)local_34 >> 4) & 0xf0;
  local_37[2] = (byte)(local_34 >> 0x18) & 0x3f | (byte)(local_34 >> 10) & 0xc0;
  sVar6 = 0;
  do {
    (*(code *)PTR__objc_msgSend_100026130)(uVar8,"appendBytes:length:",local_37 + sVar6,1);
    sVar6 = sVar6 + 1;
  } while (sVar6 < sVar14);
  if (bVar2) goto LAB_1000137df;
  sVar13 = 0;
LAB_100013684:
  uVar4 = uVar12 + 1;
  sVar6 = sVar13;
  goto LAB_10001368d;
}

