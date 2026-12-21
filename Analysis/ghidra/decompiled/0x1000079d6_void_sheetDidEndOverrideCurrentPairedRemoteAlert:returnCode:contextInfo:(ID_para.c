// ============================================================================
// Function : sheetDidEndOverrideCurrentPairedRemoteAlert:returnCode:contextInfo:
// Address  : 0x1000079d6
// Signature: void sheetDidEndOverrideCurrentPairedRemoteAlert:returnCode:contextInfo:(ID param_1, SEL param_2, ID param_3, long long param_4, void * param_5)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x28 bytes */

void LoginWindowController::sheetDidEndOverrideCurrentPairedRemoteAlert_returnCode_contextInfo_
               (ID param_1,SEL param_2,ID param_3,long_long param_4,void *param_5)

{
  if (param_4 == 1) {
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"pair:",1);
    return;
  }
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"setLoading:",0);
  return;
}

