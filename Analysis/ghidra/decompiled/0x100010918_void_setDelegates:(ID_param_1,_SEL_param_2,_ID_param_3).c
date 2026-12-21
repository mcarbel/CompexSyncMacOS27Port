// ============================================================================
// Function : setDelegates:
// Address  : 0x100010918
// Signature: void setDelegates:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retain@0x10001737e, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void CpxSyncDevices::setDelegates_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = delegates;
  uVar3 = _objc_retain(param_3);
  uVar1 = *(undefined8 *)(param_1 + lVar2);
  *(undefined8 *)(param_1 + lVar2) = uVar3;
  _objc_release(uVar1);
  return;
}

