// ============================================================================
// Function : serializeObject:error:
// Address  : 0x100010c0a
// Signature: ID serializeObject:error:(ID param_1, SEL param_2, ID param_3, ID * param_4)
// Callees  : _objc_release@0x100017378, _NSStringFromClass@0x1000172a6, _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_autorelease@0x100017306, _objc_autoreleaseReturnValue@0x10001730c
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID CJSONSerializer::serializeObject_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ID IVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  
  uVar3 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"class");
  cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
  if (cVar2 == '\0') {
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"class");
    cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
    if (cVar2 != '\0') {
      pcVar10 = "serializeNumber:error:";
      goto LAB_100010d17;
    }
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"class");
    cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
    if (cVar2 != '\0') {
      pcVar10 = "serializeString:error:";
      goto LAB_100010d17;
    }
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSArray,"class");
    cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
    if (cVar2 != '\0') {
      pcVar10 = "serializeArray:error:";
      goto LAB_100010d17;
    }
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"class");
    cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
    if (cVar2 != '\0') {
      pcVar10 = "serializeDictionary:error:";
      goto LAB_100010d17;
    }
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"class");
    cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
    if (cVar2 != '\0') {
      uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"alloc");
      lVar8 = (*(code *)puVar1)(uVar4,"initWithData:encoding:",uVar3,4);
      if (lVar8 == 0) {
        lVar5 = 0;
        if (param_4 != (ID *)0x0) {
          uVar4 = (*(code *)puVar1)(uVar3,"class");
          uVar4 = _NSStringFromClass(uVar4);
          uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
          lVar5 = 0;
          uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithFormat:",
                                    &cf_Cannotserializedataoftype____);
          uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
          uVar9 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",
                                    uVar6,*(undefined8 *)PTR__NSLocalizedDescriptionKey_100026050,0)
          ;
          uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
          _objc_release(uVar6);
          _objc_release(uVar4);
          uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSError,"errorWithDomain:code:userInfo:",
                                    &cf_CJSONSerializerErrorDomain,0xffffffffffffffff,uVar9);
          uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
          IVar7 = _objc_autorelease(uVar4);
          *param_4 = IVar7;
          _objc_release(uVar9);
        }
      }
      else {
        uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                          (param_1,"serializeString:error:",lVar8,param_4);
        lVar5 = _objc_retainAutoreleasedReturnValue(uVar4);
      }
      _objc_release(lVar8);
      goto LAB_100010d31;
    }
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)
                      (uVar3,"respondsToSelector:","JSONDataRepresentation");
    if (cVar2 != '\0') {
      uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"JSONDataRepresentation");
      goto LAB_100010d26;
    }
    lVar5 = 0;
    if (param_4 == (ID *)0x0) goto LAB_100010df2;
    uVar4 = (*(code *)puVar1)(uVar3,"class");
    uVar4 = _NSStringFromClass(uVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithFormat:",
                              &cf_Cannotserializedataoftype____);
    uVar9 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",uVar9,
                              *(undefined8 *)PTR__NSLocalizedDescriptionKey_100026050,0);
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    _objc_release(uVar9);
    _objc_release(uVar6);
    uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSError,"errorWithDomain:code:userInfo:",
                              &cf_CJSONSerializerErrorDomain,0xffffffffffffffff,uVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    IVar7 = _objc_autorelease(uVar6);
    *param_4 = IVar7;
  }
  else {
    pcVar10 = "serializeNull:error:";
LAB_100010d17:
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(param_1,pcVar10,uVar3,param_4);
LAB_100010d26:
    lVar5 = _objc_retainAutoreleasedReturnValue(uVar4);
LAB_100010d31:
    if ((lVar5 != 0) || (lVar5 = 0, param_4 == (ID *)0x0)) goto LAB_100010df2;
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithFormat:",
                              &cf_Couldnotserializeobject____,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar4);
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"dictionaryWithObjectsAndKeys:",uVar6,
                              *(undefined8 *)PTR__NSLocalizedDescriptionKey_100026050,0);
    uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
    _objc_release(uVar6);
    uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSError,"errorWithDomain:code:userInfo:",
                              &cf_CJSONSerializerErrorDomain,0xfffffffffffffffe,uVar4);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    IVar7 = _objc_autorelease(uVar6);
    *param_4 = IVar7;
  }
  lVar5 = 0;
  _objc_release(uVar4);
LAB_100010df2:
  _objc_release(uVar3);
  IVar7 = _objc_autoreleaseReturnValue(lVar5);
  return IVar7;
}

