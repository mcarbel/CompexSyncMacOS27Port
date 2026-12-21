// ============================================================================
// Function : _error:underlyingError:description:
// Address  : 0x1000076bf
// Signature: ID _error:underlyingError:description:(ID param_1, SEL param_2, long long param_3, ID param_4, ID param_5)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x28 bytes */

ID CJSONDeserializer::_error_underlyingError_description_
             (ID param_1,SEL param_2,long_long param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  
  lVar2 = _objc_retain(param_4);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSMutableDictionary,"dictionaryWithObjectsAndKeys:",param_5,
                     *(undefined8 *)PTR__NSLocalizedDescriptionKey_100026050,0);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)puVar1)(param_1,"_userInfoForScanLocation");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)puVar1)(uVar3,"addEntriesFromDictionary:",uVar4);
  _objc_release(uVar4);
  if (lVar2 != 0) {
    (*(code *)PTR__objc_msgSend_100026130)
              (uVar3,"setObject:forKeyedSubscript:",lVar2,
               *(undefined8 *)PTR__NSUnderlyingErrorKey_100026058);
  }
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSError,"errorWithDomain:code:userInfo:",
                     &cf_CJSONDeserializerErrorDomain,param_3,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  _objc_release(uVar3);
  _objc_release(lVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}

