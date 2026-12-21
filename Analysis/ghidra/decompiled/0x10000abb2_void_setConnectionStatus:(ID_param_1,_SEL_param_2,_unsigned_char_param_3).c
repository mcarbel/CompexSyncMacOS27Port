// ============================================================================
// Function : setConnectionStatus:
// Address  : 0x10000abb2
// Signature: void setConnectionStatus:(ID param_1, SEL param_2, unsigned char param_3)
// Callees  : _dispatch_async@0x100017408, _objc_release@0x100017378, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void AppDelegate::setConnectionStatus_(ID param_1,SEL param_2,unsigned_char param_3)

{
  undefined3 in_register_00000011;
  undefined *local_40;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  undefined *local_28;
  undefined8 local_20;
  unsigned_char local_18;
  
  if ((uint)*(byte *)(param_1 + _connectionStatus) != CONCAT31(in_register_00000011,param_3)) {
    *(unsigned_char *)(param_1 + _connectionStatus) = param_3;
    local_40 = PTR___NSConcreteStackBlock_100026070;
    local_38 = 0xc2000000;
    local_34 = 0;
    local_30 = FUN_10000ac2a;
    local_28 = &DAT_100026750;
    local_20 = _objc_retain();
    local_18 = param_3;
    _dispatch_async(PTR___dispatch_main_q_100026090,&local_40);
    _objc_release(local_20);
  }
  return;
}

