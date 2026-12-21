// ============================================================================
// Function : unpair2:
// Address  : 0x10000934f
// Signature: void unpair2:(ID param_1, SEL param_2, unsigned char param_3)
// Callees  : _dispatch_async@0x100017408, _objc_retain@0x10001737e, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x14 bytes */

void AppDelegate::unpair2_(ID param_1,SEL param_2,unsigned_char param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined *local_40;
  undefined8 local_38;
  undefined8 local_30;
  unsigned_char local_28;
  
  uVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"currentDevice");
  lVar2 = _objc_retainAutoreleasedReturnValue(uVar1);
  if (lVar2 != 0) {
    local_58 = PTR___NSConcreteStackBlock_100026070;
    local_50 = 0xc2000000;
    local_4c = 0;
    local_48 = FUN_1000093ff;
    local_40 = &DAT_100026690;
    local_28 = param_3;
    local_38 = _objc_retain(lVar2);
    local_30 = _objc_retain(param_1);
    _dispatch_async(PTR___dispatch_main_q_100026090,&local_58);
    _objc_release(local_30);
    _objc_release(local_38);
  }
  _objc_release(lVar2);
  return;
}

