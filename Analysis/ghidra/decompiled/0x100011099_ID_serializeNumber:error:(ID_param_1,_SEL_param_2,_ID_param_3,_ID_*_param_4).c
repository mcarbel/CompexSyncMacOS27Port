// ============================================================================
// Function : serializeNumber:error:
// Address  : 0x100011099
// Signature: ID serializeNumber:error:(ID param_1, SEL param_2, ID param_3, ID * param_4)
// Callees  : _objc_msgSend@0x100038248, _objc_release@0x100017378, _objc_retain@0x10001737e, _CFNumberGetType@0x10001749e, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID CJSONSerializer::serializeNumber_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar1 = _objc_retain(param_3);
  lVar2 = _CFNumberGetType(uVar1);
  if ((lVar2 == 7) &&
     ((iVar6 = (*(code *)PTR__objc_msgSend_100026130)(uVar1,"intValue"), uVar7 = DAT_10002fe48,
      iVar6 == 1 || (uVar7 = DAT_10002fe40, iVar6 == 0)))) {
    uVar7 = _objc_retain(uVar7);
  }
  else {
    puVar5 = PTR__objc_msgSend_100026130;
    uVar7 = (*(code *)PTR__objc_msgSend_100026130)(uVar1,"stringValue");
    uVar3 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar7 = (*(code *)puVar5)(uVar3,"dataUsingEncoding:",1);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar7);
  return IVar4;
}

