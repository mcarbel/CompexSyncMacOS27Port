// ============================================================================
// Function : startTimer
// Address  : 0x100002d3d
// Signature: void startTimer(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxSyncDevice::startTimer(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 in_RAX;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar6 = (uint)((ulong)in_RAX >> 0x20);
  (*(code *)PTR__objc_msgSend_100026130)(param_1,"stopTimer");
  uVar3 = (*(code *)puVar1)(0x4014000000000000,&_OBJC_CLASS___NSDate,"dateWithTimeIntervalSinceNow:"
                           );
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSTimer,"alloc");
  uVar5 = (*(code *)puVar1)(0x402e000000000000,uVar3,
                            "initWithFireDate:interval:target:selector:userInfo:repeats:",uVar4,
                            param_1,"timerElapsed",0,(ulong)uVar6 << 0x20);
  lVar2 = timer;
  uVar3 = *(undefined8 *)(param_1 + timer);
  *(undefined8 *)(param_1 + timer) = uVar5;
  _objc_release(uVar3);
  uVar3 = (*(code *)puVar1)(&_OBJC_CLASS___NSRunLoop,"currentRunLoop");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  (*(code *)puVar1)(uVar3,"addTimer:forMode:",*(undefined8 *)(param_1 + lVar2),
                    *(undefined8 *)PTR__NSDefaultRunLoopMode_100026040);
  _objc_release(uVar3);
  _objc_release(uVar4);
  return;
}

