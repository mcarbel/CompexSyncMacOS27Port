// ============================================================================
// Function : _userInfoForScanLocation
// Address  : 0x1000073bc
// Signature: ID _userInfoForScanLocation(ID param_1, SEL param_2)
// Callees  : _NSIntersectionRange@0x100017294, _objc_release@0x100017378, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autoreleaseReturnValue@0x10001730c, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CJSONDeserializer::_userInfoForScanLocation(ID param_1,SEL param_2)

{
  char *pcVar1;
  undefined *puVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ID IVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  puVar2 = PTR__objc_msgSend_100026130;
  pcVar1 = *(char **)(param_1 + _current);
  lVar13 = 0;
  pcVar11 = *(char **)(param_1 + _start);
  pcVar3 = pcVar11;
  for (; pcVar11 < pcVar1; pcVar11 = pcVar11 + 1) {
    if ((*pcVar11 == '\n') || (*pcVar11 == '\r')) {
      lVar13 = lVar13 + 1;
      pcVar3 = pcVar11 + -1;
    }
  }
  lVar4 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"scanLocation");
  lVar12 = lVar4 + -0x14;
  if (lVar4 < 0x14) {
    lVar12 = 0;
  }
  uVar5 = (*(code *)puVar2)(param_1,"scanLocation");
  uVar6 = (*(code *)puVar2)(*(undefined8 *)(param_1 + _data),"length");
  auVar14 = _NSIntersectionRange(lVar12,uVar5,0,uVar6);
  uVar5 = (*(code *)puVar2)(param_1,"scanLocation");
  lVar12 = _data;
  uVar6 = (*(code *)puVar2)(*(undefined8 *)(param_1 + _data),"length");
  auVar15 = _NSIntersectionRange(uVar5,0x14,0,uVar6);
  uVar5 = (*(code *)puVar2)(&_OBJC_CLASS___NSString,"alloc");
  uVar6 = (*(code *)puVar2)(*(undefined8 *)(param_1 + lVar12),"subdataWithRange:",auVar14._0_8_,
                            auVar14._8_8_);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  uVar5 = (*(code *)puVar2)(uVar5,"initWithData:encoding:",uVar6,4);
  uVar7 = (*(code *)puVar2)(&_OBJC_CLASS___NSString,"alloc");
  uVar8 = (*(code *)puVar2)(*(undefined8 *)(param_1 + _data),"subdataWithRange:",auVar15._0_8_,
                            auVar15._8_8_);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
  uVar7 = (*(code *)puVar2)(uVar7,"initWithData:encoding:",uVar8,4);
  uVar9 = (*(code *)puVar2)(&_OBJC_CLASS___NSString,"stringWithFormat:",&cf____HERE>___,uVar5,uVar7)
  ;
  uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
  _objc_release(uVar7);
  _objc_release(uVar8);
  _objc_release(uVar5);
  _objc_release(uVar6);
  uVar5 = (*(code *)puVar2)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedInteger:",lVar13);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar6 = (*(code *)puVar2)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedInteger:",
                            (long)pcVar1 - (long)pcVar3);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  uVar7 = (*(code *)puVar2)(param_1,"scanLocation");
  uVar7 = (*(code *)puVar2)(&_OBJC_CLASS___NSNumber,"numberWithUnsignedInteger:",uVar7);
  uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
  uVar8 = (*(code *)puVar2)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",uVar5,
                            &cf_line,uVar6,&cf_character,uVar7,&cf_location,uVar9,&cf_snippet,0);
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
  _objc_release(uVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar9);
  IVar10 = _objc_autoreleaseReturnValue(uVar8);
  return IVar10;
}

