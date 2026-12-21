// ============================================================================
// Function : dealloc
// Address  : 0x100004f43
// Signature: void dealloc(ID param_1, SEL param_2)
// Callees  : _objc_msgSendSuper2@0x100017366, _CFRelease@0x1000174a4
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CJSONDeserializer::dealloc(ID param_1,SEL param_2)

{
  ID local_20;
  class_t *local_18;
  
  _CFRelease(*(undefined8 *)(param_1 + _stringsByHash));
  local_18 = &objc::class_t::CJSONDeserializer;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,"dealloc");
  return;
}

