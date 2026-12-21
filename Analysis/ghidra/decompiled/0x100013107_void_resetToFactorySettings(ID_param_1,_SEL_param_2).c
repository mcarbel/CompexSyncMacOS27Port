// ============================================================================
// Function : resetToFactorySettings
// Address  : 0x100013107
// Signature: void resetToFactorySettings(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxRSFunctions::resetToFactorySettings(ID param_1,SEL param_2)

{
  (*(code *)PTR__objc_msgSend_100026130)
            (*(undefined8 *)(param_1 + unit),"sendSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,
             0xffffff90,0xffffffc2,0x2c,4,0);
  return;
}

