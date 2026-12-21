// ============================================================================
// Function : _setData:error:
// Address  : 0x1000052cc
// Signature: char _setData:error:(ID param_1, SEL param_2, ID param_3, ID * param_4)
// Callees  : _objc_retainAutorelease@0x100017384, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_retain@0x10001737e, _objc_autorelease@0x100017306, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x20 bytes */

char CJSONDeserializer::_setData_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ID IVar12;
  char cVar13;
  
  lVar3 = _objc_retain(param_3);
  if (*(long *)(param_1 + _data) == lVar3) {
    if (param_4 == (ID *)0x0) {
      cVar13 = '\0';
    }
    else {
      cVar13 = '\0';
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_error:underlyingError:description:",0xfffffffffffffff5,0,
                         &cf_Havenodatatoscan_);
      uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
      IVar12 = _objc_autorelease(uVar4);
      *param_4 = IVar12;
    }
    goto LAB_100005514;
  }
  uVar4 = _objc_retain(lVar3);
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"length");
  if (uVar5 < 4) {
LAB_100005473:
    uVar4 = _objc_retain(uVar4);
    lVar11 = _data;
    uVar9 = *(undefined8 *)(param_1 + _data);
    *(undefined8 *)(param_1 + _data) = uVar4;
    _objc_release(uVar9);
    uVar9 = _objc_retainAutorelease(*(undefined8 *)(param_1 + lVar11));
    puVar2 = PTR__objc_msgSend_100026130;
    lVar10 = (*(code *)PTR__objc_msgSend_100026130)(uVar9,"bytes");
    lVar8 = _start;
    *(long *)(param_1 + _start) = lVar10;
    lVar11 = (*(code *)puVar2)(*(undefined8 *)(param_1 + lVar11),"length");
    *(long *)(param_1 + _end) = lVar11 + lVar10;
    *(undefined8 *)(param_1 + _current) = *(undefined8 *)(param_1 + lVar8);
    uVar9 = *(undefined8 *)(param_1 + _scratchData);
    *(undefined8 *)(param_1 + _scratchData) = 0;
    _objc_release(uVar9);
    cVar13 = '\x01';
  }
  else {
    uVar4 = _objc_retainAutorelease(uVar4);
    puVar6 = (uint *)(*(code *)PTR__objc_msgSend_100026130)(uVar4,"bytes");
    puVar2 = PTR__objc_msgSend_100026130;
    if ((char)*puVar6 == '\0') {
      if ((*(char *)((long)puVar6 + 2) != '\0') || (*(char *)((long)puVar6 + 3) == '\0'))
      goto LAB_1000053e2;
      uVar9 = 0x98000100;
      if (*(char *)((long)puVar6 + 1) != '\0') {
        uVar9 = 0x90000100;
      }
    }
    else {
      if (*(char *)((long)puVar6 + 1) == '\0') {
        uVar9 = 0x9c000100;
        if (*(char *)((long)puVar6 + 2) != '\0') {
          uVar9 = 0x94000100;
        }
        if (*(char *)((long)puVar6 + 3) == '\0') goto LAB_100005409;
        goto LAB_100005473;
      }
LAB_1000053e2:
      uVar1 = *puVar6;
      uVar9 = 0x8c000100;
      if ((uVar1 != 0xfffe0000) && (uVar1 != 0xfeff)) {
        uVar9 = 10;
        if (((uVar1 & 0xffff) != 0xfeff) && ((uVar1 & 0xffff) != 0xfffe)) goto LAB_100005473;
      }
    }
LAB_100005409:
    uVar7 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSString,"alloc");
    lVar8 = (*(code *)puVar2)(uVar7,"initWithData:encoding:",uVar4,uVar9);
    if (lVar8 != 0) {
      uVar9 = (*(code *)PTR__objc_msgSend_100026130)(lVar8,"dataUsingEncoding:",4);
      uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
      _objc_release(uVar4);
      _objc_release(lVar8);
      uVar4 = uVar9;
      goto LAB_100005473;
    }
    if (param_4 == (ID *)0x0) {
      cVar13 = '\0';
    }
    else {
      cVar13 = '\0';
      uVar9 = (*(code *)PTR__objc_msgSend_100026130)
                        (param_1,"_error:description:",0xfffffffffffffff4,0);
      uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
      IVar12 = _objc_autorelease(uVar9);
      *param_4 = IVar12;
    }
  }
  _objc_release(uVar4);
LAB_100005514:
  _objc_release(lVar3);
  return cVar13;
}

