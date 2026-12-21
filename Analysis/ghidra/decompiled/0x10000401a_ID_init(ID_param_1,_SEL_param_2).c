// ============================================================================
// Function : init
// Address  : 0x10000401a
// Signature: ID init(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

ID AboutWindowController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"initWithWindowNibName:",&cf_AboutWindow);
  return IVar1;
}

