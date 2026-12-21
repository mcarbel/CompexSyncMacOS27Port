// ============================================================================
// Function : initWithWindow:
// Address  : 0x100004033
// Signature: ID initWithWindow:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID AboutWindowController::initWithWindow_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_18;
  class_t *local_10;
  
  local_10 = &objc::class_t::AboutWindowController;
  local_18 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_18,"initWithWindow:");
  return IVar1;
}

