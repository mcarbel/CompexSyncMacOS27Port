// ============================================================================
// Function : dealloc
// Address  : 0x100002698
// Signature: void dealloc(ID param_1, SEL param_2)
// Callees  : _objc_msgSendSuper2@0x100017366, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::dealloc(ID param_1,SEL param_2)

{
  ID local_20;
  class_t *local_18;
  
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"stopTimer");
  local_18 = &objc::class_t::CpxSyncDevice;
  local_20 = param_1;
  _objc_msgSendSuper2(&local_20,"dealloc");
  return;
}

