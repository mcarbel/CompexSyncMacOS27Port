// ============================================================================
// Function : registerCheckConnectivity
// Address  : 0x10000b248
// Signature: __SCNetworkReachability * registerCheckConnectivity(ID param_1, SEL param_2)
// Callees  : _SCNetworkReachabilityScheduleWithRunLoop@0x10001724c, _SCNetworkReachabilitySetCallback@0x100017252, _CFRunLoopGetCurrent@0x1000174aa, _SCNetworkReachabilityCreateWithName@0x100017240, _CFRelease@0x1000174a4
// ============================================================================

/* Function Stack Size: 0x10 bytes */

__SCNetworkReachability * AppDelegate::registerCheckConnectivity(ID param_1,SEL param_2)

{
  char cVar1;
  __SCNetworkReachability *p_Var2;
  undefined8 uVar3;
  undefined8 local_40;
  ID local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  p_Var2 = (__SCNetworkReachability *)
           _SCNetworkReachabilityCreateWithName(0,"sync.compexwireless.com");
  local_40 = 0;
  local_20 = 0;
  local_28 = 0;
  local_30 = 0;
  local_38 = param_1;
  cVar1 = _SCNetworkReachabilitySetCallback(p_Var2,FUN_100008984,&local_40);
  if (cVar1 != '\0') {
    uVar3 = _CFRunLoopGetCurrent();
    cVar1 = _SCNetworkReachabilityScheduleWithRunLoop
                      (p_Var2,uVar3,*(undefined8 *)PTR__kCFRunLoopDefaultMode_1000260c8);
    if (cVar1 != '\0') {
      return p_Var2;
    }
    _SCNetworkReachabilitySetCallback(p_Var2,0,0);
  }
  _CFRelease(p_Var2);
  return (__SCNetworkReachability *)0x0;
}

