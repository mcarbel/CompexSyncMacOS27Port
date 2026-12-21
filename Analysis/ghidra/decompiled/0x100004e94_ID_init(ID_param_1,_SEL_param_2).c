// ============================================================================
// Function : init
// Address  : 0x100004e94
// Signature: ID init(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _CFDictionaryCreateMutable@0x100017480, _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID CJSONDeserializer::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ID local_20;
  class_t *local_18;
  
  local_18 = &objc::class_t::CJSONDeserializer;
  local_20 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_20,"init");
  if (IVar1 != 0) {
    uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"null");
    uVar3 = _objc_retainAutoreleasedReturnValue(uVar2);
    uVar2 = *(undefined8 *)(IVar1 + _nullObject);
    *(undefined8 *)(IVar1 + _nullObject) = uVar3;
    _objc_release(uVar2);
    *(undefined8 *)(IVar1 + _options) = 1;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_58 = 0;
    uStack_50 = 0;
    uVar2 = _CFDictionaryCreateMutable
                      (*(undefined8 *)PTR__kCFAllocatorDefault_1000260a0,0,&local_58,
                       PTR__kCFTypeDictionaryValueCallBacks_1000260e0);
    *(undefined8 *)(IVar1 + _stringsByHash) = uVar2;
  }
  return IVar1;
}

