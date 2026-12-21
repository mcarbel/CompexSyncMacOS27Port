// ============================================================================
// Function : deserializeAsDictionary:error:
// Address  : 0x1000051f6
// Signature: ID deserializeAsDictionary:error:(ID param_1, SEL param_2, ID param_3, ID * param_4)
// Callees  : _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID CJSONDeserializer::deserializeAsDictionary_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  ID IVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_20;
  
  cVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"_setData:error:");
  uVar3 = 0;
  if (cVar2 != '\0') {
    local_20 = 0;
    (*(code *)PTR__objc_msgSend_100026130)
              (param_1,"_scanJSONDictionary:sharedKeySet:error:",&local_20,0,param_4);
    uVar3 = _objc_retain(local_20);
  }
  IVar1 = _objc_autoreleaseReturnValue(uVar3);
  return IVar1;
}

