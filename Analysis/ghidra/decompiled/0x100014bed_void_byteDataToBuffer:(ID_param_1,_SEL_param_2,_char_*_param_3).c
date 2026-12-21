// ============================================================================
// Function : byteDataToBuffer:
// Address  : 0x100014bed
// Signature: void byteDataToBuffer:(ID param_1, SEL param_2, char * param_3)
// ============================================================================

/* Function Stack Size: 0x18 bytes */

void Guid::byteDataToBuffer_(ID param_1,SEL param_2,char *param_3)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + data);
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_1 + 8 + data);
  *(undefined8 *)param_3 = uVar1;
  return;
}

