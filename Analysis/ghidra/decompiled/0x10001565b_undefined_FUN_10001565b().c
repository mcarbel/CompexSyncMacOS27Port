// ============================================================================
// Function : FUN_10001565b
// Address  : 0x10001565b
// Signature: undefined FUN_10001565b()
// Callees  : _objc_getClass@0x10001733c, FUN_10001570f@0x10001570f
// ============================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001565b(undefined8 param_1)

{
  if (DAT_10002fe60 == 0) {
    DAT_10002fe60 = _objc_getClass("NSAutoreleasePool");
  }
  if (DAT_10002fe90 == '\0') {
    _DAT_10002fe70 = "_objc_autoreleasePoolPush";
    _DAT_10002fe78 = FUN_1000156e4;
    _DAT_10002fe80 = "_objc_autoreleasePoolPop";
    _DAT_10002fe88 = FUN_1000156fd;
    DAT_10002fe90 = '\x01';
  }
  FUN_10001570f(param_1,&DAT_10002fe70,2);
  return;
}

