// ============================================================================
// Function : FUN_10000f263
// Address  : 0x10000f263
// Signature: undefined FUN_10000f263()
// Callees  : _objc_retainAutorelease@0x100017384, _objc_msgSend@0x100038248
// ============================================================================

uint FUN_10000f263(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSData,"initpTable");
  uVar2 = _objc_retainAutorelease(param_1);
  lVar3 = (*(code *)puVar1)(uVar2,"bytes");
  uVar5 = 0;
  if (param_3 < param_4) {
    param_4 = param_4 - param_3;
    pbVar4 = (byte *)(lVar3 + param_3);
    uVar5 = 0xffffffff;
    do {
      uVar5 = uVar5 >> 8 ^ (&DAT_10002f8c0)[uVar5 & 0xff ^ (uint)*pbVar4];
      pbVar4 = pbVar4 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    uVar5 = ~uVar5;
  }
  return uVar5;
}

