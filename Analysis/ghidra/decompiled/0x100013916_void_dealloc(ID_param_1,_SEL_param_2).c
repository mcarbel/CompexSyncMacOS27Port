// ============================================================================
// Function : dealloc
// Address  : 0x100013916
// Signature: void dealloc(ID param_1, SEL param_2)
// Callees  : _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxLiveRecord::dealloc(ID param_1,SEL param_2)

{
  ID local_18;
  class_t *local_10;
  
  local_10 = &objc::class_t::CpxLiveRecord;
  local_18 = param_1;
  _objc_msgSendSuper2(&local_18,"dealloc");
  return;
}

