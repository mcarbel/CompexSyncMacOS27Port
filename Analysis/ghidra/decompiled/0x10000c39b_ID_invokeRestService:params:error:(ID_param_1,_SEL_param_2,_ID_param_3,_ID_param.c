// ============================================================================
// Function : invokeRestService:params:error:
// Address  : 0x10000c39b
// Signature: ID invokeRestService:params:error:(ID param_1, SEL param_2, ID param_3, ID param_4, ID * param_5)
// Callees  : _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _NSLog@0x10001729a, _objc_autoreleaseReturnValue@0x10001730c, _objc_release@0x100017378, _objc_autorelease@0x100017306, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x28 bytes */

ID ServiceSyncClient::invokeRestService_params_error_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID *param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ID IVar11;
  undefined8 local_48;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  _NSLog(&cf_Callmethod___,uVar2);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CJSONSerializer,"serializer");
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)puVar1)(uVar4,"serializeDictionary:error:",uVar3,param_5);
  _objc_release(uVar3);
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar5);
  local_48 = 0;
  _objc_release(uVar4);
  puVar1 = PTR__objc_msgSend_100026130;
  if (*param_5 == 0) {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSString,"alloc");
    uVar4 = (*(code *)puVar1)(uVar4,"initWithData:encoding:",uVar3,4);
    uVar5 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableURLRequest,"alloc");
    local_48 = 0;
    uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithFormat:",&cf____rest___,
                              *(undefined8 *)(param_1 + url),uVar2);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = (*(code *)puVar1)(&_OBJC_CLASS___NSURL,"URLWithString:",uVar6);
    uVar7 = _objc_retainAutoreleasedReturnValue(uVar7);
    uVar5 = (*(code *)puVar1)(uVar5,"initWithURL:",uVar7);
    _objc_release(uVar7);
    _objc_release(uVar6);
    (*(code *)puVar1)(uVar5,"setHTTPMethod:",&cf_POST);
    (*(code *)puVar1)(uVar5,"setValue:forHTTPHeaderField:",&cf_application_json,&cf_Content_type);
    uVar6 = (*(code *)puVar1)(uVar4,"length");
    uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__lu,uVar6);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    (*(code *)puVar1)(uVar5,"setValue:forHTTPHeaderField:",uVar6,&cf_Content_length);
    _objc_release(uVar6);
    uVar6 = (*(code *)puVar1)(uVar4,"dataUsingEncoding:",4);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    (*(code *)puVar1)(uVar5,"setHTTPBody:",uVar6);
    _objc_release(uVar6);
    local_38 = 0;
    uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSURLConnection,
                              "sendSynchronousRequest:returningResponse:error:",uVar5,&local_38,
                              param_5);
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    uVar7 = _objc_retain(local_38);
    if (*param_5 == 0) {
      lVar8 = (*(code *)PTR__objc_msgSend_100026130)(uVar7,"statusCode");
      if (lVar8 == 200) {
        uVar9 = (*(code *)puVar1)(&objc::class_t::CJSONDeserializer,"deserializer");
        uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
        uVar10 = (*(code *)puVar1)(uVar9,"deserialize:error:",uVar6,param_5);
        uVar10 = _objc_retainAutoreleasedReturnValue(uVar10);
        _objc_release(uVar9);
        local_48 = 0;
        if (*param_5 == 0) {
          local_48 = _objc_retain(uVar10);
        }
        _objc_release(uVar10);
      }
      else {
        uVar9 = (*(code *)puVar1)(uVar7,"statusCode");
        local_48 = 0;
        uVar9 = (*(code *)puVar1)(&_OBJC_CLASS___NSError,"errorWithDomain:code:userInfo:",
                                  &cf_HttpError,uVar9,0);
        uVar9 = _objc_retainAutoreleasedReturnValue(uVar9);
        IVar11 = _objc_autorelease(uVar9);
        *param_5 = IVar11;
      }
    }
    _objc_release(uVar6);
    _objc_release(uVar7);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar11 = _objc_autoreleaseReturnValue(local_48);
  return IVar11;
}

