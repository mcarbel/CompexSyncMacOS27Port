// ============================================================================
// Function : setName:
// Address  : 0x100015190
// Signature: void setName:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_setProperty@0x100017396
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxLanguage::setName_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty(param_1,param_2,_name,param_3,1,0);
  return;
}

