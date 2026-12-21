// ============================================================================
// Function : FUN_100014ddf
// Address  : 0x100014ddf
// Signature: undefined FUN_100014ddf()
// Callees  : _objc_retainAutorelease@0x100017384, _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

void FUN_100014ddf(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char cVar9;
  long lVar10;
  ulong uVar11;
  char cVar12;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retainAutorelease(param_3);
  puVar2 = PTR__objc_msgSend_100026130;
  lVar5 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"bytes");
  lVar6 = (*(code *)puVar2)(uVar4,"length");
  _objc_release(uVar3);
  uVar3 = (*(code *)puVar2)(&_OBJC_CLASS___NSMutableData,"dataWithLength:",((lVar6 + 2) / 3) * 4);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar3 = _objc_retainAutorelease(uVar3);
  lVar7 = (*(code *)puVar2)(uVar3,"mutableBytes");
  lVar10 = 0;
  if (0 < lVar6) {
    do {
      lVar8 = 0;
      uVar11 = 0;
      do {
        uVar11 = uVar11 << 8;
        if (lVar10 + lVar8 < lVar6) {
          uVar11 = uVar11 | *(byte *)(lVar5 + lVar10 + lVar8);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 3);
      lVar8 = lVar10 / 3;
      *(char *)(lVar7 + lVar8 * 4) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
           [uVar11 >> 0x12 & 0x3f];
      *(char *)(lVar7 + 1 + lVar8 * 4) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="[uVar11 >> 0xc & 0x3f]
      ;
      cVar12 = '=';
      cVar9 = '=';
      if (lVar10 + 1 < lVar6) {
        cVar9 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                [uVar11 >> 6 & 0x3f];
      }
      *(char *)(lVar7 + (lVar8 * 4 | 2U)) = cVar9;
      lVar1 = lVar10 + 3;
      if (lVar10 + 2 < lVar6) {
        cVar12 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="[uVar11 & 0x3f];
      }
      *(char *)(lVar7 + (lVar8 * 4 | 3U)) = cVar12;
      lVar10 = lVar1;
    } while (lVar1 < lVar6);
  }
  uVar4 = (*(code *)puVar2)(&_OBJC_CLASS___NSString,"alloc");
  uVar4 = (*(code *)puVar2)(uVar4,"initWithData:encoding:",uVar3,1);
  _objc_release(uVar3);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}

