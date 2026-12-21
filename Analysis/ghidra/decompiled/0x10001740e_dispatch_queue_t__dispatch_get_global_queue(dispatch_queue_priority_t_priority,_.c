// ============================================================================
// Function : _dispatch_get_global_queue
// Address  : 0x10001740e
// Signature: dispatch_queue_t _dispatch_get_global_queue(dispatch_queue_priority_t priority, ulong flags)
// Callers  : callbackInternetConnectivity:@0x10000b2e2, pair:@0x100007a17, syncDevice:@0x10000a417, FUN_1000093ff@0x1000093ff, deviceConnected:@0x10000a6f1
// ============================================================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_queue_t _dispatch_get_global_queue(dispatch_queue_priority_t priority,ulong flags)

{
  dispatch_queue_t pdVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010001740e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pdVar1 = (dispatch_queue_t)(*(code *)PTR__dispatch_get_global_queue_1000263d8)();
  return pdVar1;
}

