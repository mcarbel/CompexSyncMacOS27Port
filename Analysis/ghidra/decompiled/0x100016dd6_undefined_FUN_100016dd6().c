// ============================================================================
// Function : FUN_100016dd6
// Address  : 0x100016dd6
// Signature: undefined FUN_100016dd6()
// Callers  : FUN_100016a6a@0x100016a6a, FUN_1000169c0@0x1000169c0, FUN_100016abf@0x100016abf, FUN_100016b14@0x100016b14, FUN_100016a15@0x100016a15
// Callees  : _asprintf@0x1000173f6, _memcmp@0x10001743e
// ============================================================================

char * FUN_100016dd6(char *param_1,char param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *unaff_R15;
  char *local_38;
  
  pcVar2 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    lVar3 = 0;
    for (pcVar6 = param_1; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
      if (*pcVar6 == '.') {
        lVar3 = lVar3 + 1;
        unaff_R15 = pcVar6 + -(long)param_1;
      }
    }
    pcVar2 = (char *)0x0;
    if (((unaff_R15 != (char *)0x0) && (lVar3 == 1)) &&
       (pcVar2 = (char *)0x0, unaff_R15 < pcVar6 + (-1 - (long)param_1))) {
      pcVar2 = param_1 + (long)(unaff_R15 + 1);
      if ((unaff_R15 == (char *)0x5) && (iVar1 = _memcmp(param_1,"Swift",5), iVar1 == 0)) {
        uVar5 = 0x43;
        if (param_2 != '\0') {
          uVar5 = 0x50;
        }
        pcVar4 = "";
        if (param_2 != '\0') {
          pcVar4 = "_";
        }
        pcVar7 = "_Tt%cSs%zu%.*s%s";
        unaff_R15 = pcVar6 + (-(long)(unaff_R15 + 1) - (long)param_1);
      }
      else {
        uVar5 = 0x43;
        if (param_2 != '\0') {
          uVar5 = 0x50;
        }
        pcVar7 = "_Tt%c%zu%.*s%zu%.*s%s";
        pcVar2 = param_1;
        pcVar4 = pcVar6 + (-(long)(unaff_R15 + 1) - (long)param_1);
      }
      _asprintf(&local_38,pcVar7,uVar5,unaff_R15,(ulong)unaff_R15 & 0xffffffff,pcVar2,pcVar4);
      pcVar2 = local_38;
    }
  }
  return pcVar2;
}

