// ============================================================================
// Function : applicationWillTerminate:
// Address  : 0x100008b58
// Signature: void applicationWillTerminate:(ID param_1, SEL param_2, ID param_3)
// Callees  : _CFRelease@0x1000174a4
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void AppDelegate::applicationWillTerminate_(ID param_1,SEL param_2,ID param_3)

{
  if (*(long *)(param_1 + compexWSNetworkReachabilityTarget) != 0) {
    _CFRelease();
    return;
  }
  return;
}

