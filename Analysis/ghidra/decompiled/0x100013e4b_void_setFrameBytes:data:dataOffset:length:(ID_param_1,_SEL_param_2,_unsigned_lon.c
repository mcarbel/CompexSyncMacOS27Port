// ============================================================================
// Function : setFrameBytes:data:dataOffset:length:
// Address  : 0x100013e4b
// Signature: void setFrameBytes:data:dataOffset:length:(ID param_1, SEL param_2, unsigned long long param_3, char * param_4, unsigned long long param_5, unsigned long long param_6)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x30 bytes */

void CpxFrame::setFrameBytes_data_dataOffset_length_
               (ID param_1,SEL param_2,unsigned_long_long param_3,char *param_4,
               unsigned_long_long param_5,unsigned_long_long param_6)

{
  (*(code *)PTR__objc_msgSend_100026130)
            (*(undefined8 *)(param_1 + frame),"replaceBytesInRange:withBytes:",param_3,param_6,
             param_4 + param_5);
  return;
}

