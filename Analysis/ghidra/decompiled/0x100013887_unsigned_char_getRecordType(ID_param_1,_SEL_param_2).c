// ============================================================================
// Function : getRecordType
// Address  : 0x100013887
// Signature: unsigned char getRecordType(ID param_1, SEL param_2)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_char CpxLiveRecord::getRecordType(ID param_1,SEL param_2)

{
  unsigned_char *puVar1;
  
  puVar1 = (unsigned_char *)
           (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + frame),"getArguments");
  return *puVar1;
}

