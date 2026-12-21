// ============================================================================
// Function : FUN_10000785f
// Address  : 0x10000785f
// Signature: undefined FUN_10000785f()
// Callers  : _scanJSONStringConstant:key:error:@0x10000669a
// ============================================================================

void FUN_10000785f(char *param_1)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  
  cVar1 = *param_1;
  uVar2 = 0;
  lVar3 = 1;
  while (((cVar1 != '\0' &&
          (uVar2 = uVar2 << 4 | *(uint *)(&DAT_10001f7d0 + (long)cVar1 * 4), (int)lVar3 != 4)) &&
         (-1 < (int)uVar2))) {
    cVar1 = param_1[lVar3];
    lVar3 = lVar3 + 1;
  }
  return;
}

