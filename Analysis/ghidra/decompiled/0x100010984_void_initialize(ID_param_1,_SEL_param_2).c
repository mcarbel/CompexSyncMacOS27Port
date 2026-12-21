// ============================================================================
// Function : initialize
// Address  : 0x100010984
// Signature: void initialize(ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CJSONSerializer::initialize(ID param_1,SEL param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSAutoreleasePool,"alloc");
  uVar3 = (*(code *)puVar1)(uVar3,"init");
  if (DAT_10002fe38 == 0) {
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"alloc");
    lVar5 = (*(code *)puVar1)(uVar4,"initWithBytesNoCopy:length:freeWhenDone:","null",4,0);
    lVar2 = DAT_10002fe38;
    DAT_10002fe38 = lVar5;
    _objc_release(lVar2);
  }
  if (DAT_10002fe40 == 0) {
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"alloc");
    lVar5 = (*(code *)puVar1)(uVar4,"initWithBytesNoCopy:length:freeWhenDone:","false",5,0);
    lVar2 = DAT_10002fe40;
    DAT_10002fe40 = lVar5;
    _objc_release(lVar2);
  }
  if (DAT_10002fe48 == 0) {
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"alloc");
    lVar5 = (*(code *)puVar1)(uVar4,"initWithBytesNoCopy:length:freeWhenDone:","true",4,0);
    lVar2 = DAT_10002fe48;
    DAT_10002fe48 = lVar5;
    _objc_release(lVar2);
  }
  (*(code *)PTR__objc_msgSend_100026130)(uVar3,"drain");
  return;
}

