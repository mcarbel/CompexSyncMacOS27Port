// ============================================================================
// Function : FUN_100017164
// Address  : 0x100017164
// Signature: undefined FUN_100017164()
// Callers  : FUN_1000162d8@0x1000162d8, FUN_10001632a@0x10001632a, FUN_10001648b@0x10001648b, FUN_10001637c@0x10001637c, FUN_100016422@0x100016422, FUN_1000163ce@0x1000163ce
// Callees  : _object_getClass@0x1000173a2, _objc_msgSend@0x100038248, _CFStringGetCStringPtr@0x1000174bc, _malloc@0x100017438, _free@0x100017426
// ============================================================================

undefined8 FUN_100017164(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  lVar2 = _object_getClass();
  if ((lVar2 != 0) && (lVar2 != DAT_10002ff90)) {
    lVar2 = _CFStringGetCStringPtr(param_1,0x600);
    puVar1 = PTR__objc_msgSend_100026130;
    if (lVar2 == 0) {
      lVar2 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"lengthOfBytesUsingEncoding:",4);
      pvVar3 = _malloc(lVar2 + 1U);
      (*(code *)puVar1)(param_1,"getCString:maxLength:encoding:",pvVar3,lVar2 + 1U,4);
      uVar4 = (*(code *)puVar1)(DAT_10002ff98,"alloc");
      param_1 = (*(code *)puVar1)(uVar4,"initWithBytes:length:encoding:",pvVar3,lVar2,4);
      _free(pvVar3);
    }
  }
  return param_1;
}

