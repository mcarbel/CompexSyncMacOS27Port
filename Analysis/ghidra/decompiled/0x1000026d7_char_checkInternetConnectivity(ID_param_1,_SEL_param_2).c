// ============================================================================
// Function : checkInternetConnectivity
// Address  : 0x1000026d7
// Signature: char checkInternetConnectivity(ID param_1, SEL param_2)
// Callees  : ___stack_chk_fail@0x1000173de, _SCNetworkReachabilityGetFlags@0x100017246, _CFRelease@0x1000174a4, _SCNetworkReachabilityCreateWithAddress@0x10001723a
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxSyncDevice::checkInternetConnectivity(ID param_1,SEL param_2)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  byte local_3c [4];
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = *(long *)PTR____stack_chk_guard_100026080;
  uStack_30 = 0;
  local_38 = 0x210;
  local_28 = lVar1;
  uVar4 = _SCNetworkReachabilityCreateWithAddress(0,&local_38);
  cVar2 = _SCNetworkReachabilityGetFlags(uVar4,local_3c);
  _CFRelease(uVar4);
  bVar3 = 1;
  if (cVar2 != '\0') {
    bVar3 = local_3c[0] & 2;
  }
  if (lVar1 == local_28) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

