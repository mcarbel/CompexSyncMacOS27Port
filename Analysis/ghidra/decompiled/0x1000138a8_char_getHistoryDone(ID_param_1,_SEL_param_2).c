// ============================================================================
// Function : getHistoryDone
// Address  : 0x1000138a8
// Signature: char getHistoryDone(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxLiveRecord::getHistoryDone(ID param_1,SEL param_2)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  
  cVar1 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"getRecordType");
  if (cVar1 == '\x05') {
    lVar3 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + frame),"getArguments");
    bVar2 = *(byte *)(lVar3 + 10) >> 5 & 1;
  }
  else {
    bVar2 = 0;
  }
  return bVar2;
}

