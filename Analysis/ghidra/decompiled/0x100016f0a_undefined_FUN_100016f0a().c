// ============================================================================
// Function : FUN_100016f0a
// Address  : 0x100016f0a
// Signature: undefined FUN_100016f0a()
// Callers  : FUN_100016b81@0x100016b81, FUN_100016b99@0x100016b99, FUN_100016b6c@0x100016b6c
// Callees  : _hash_create@0x10001742c, _pthread_mutex_unlock@0x100017456, _asprintf@0x1000173f6, FUN_1000170b7@0x1000170b7, _strlen@0x100017462, _pthread_mutex_lock@0x100017450, _strcmp@0x10001745c, _strncmp@0x100017468, _hash_search@0x100017432
// ============================================================================

char * FUN_100016f0a(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *datum;
  size_t sVar4;
  char *pcVar5;
  char *local_58;
  uint local_4c;
  undefined8 local_48;
  uint local_3c;
  char *local_38;
  char *local_30;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar5 = "_TtC";
  if (param_2 != '\0') {
    pcVar5 = "_TtP";
  }
  iVar3 = _strncmp(param_1,pcVar5,4);
  if (iVar3 != 0) {
    return param_1;
  }
  _pthread_mutex_lock((pthread_mutex_t *)&DAT_10002fdc8);
  if (DAT_1000300d8 == (hash_table *)0x0) {
    DAT_1000300d8 = _hash_create(0);
  }
  datum = _hash_search(DAT_1000300d8,param_1,(void *)0x0,(replace_func *)0x0);
  if (datum != (char *)0x0) goto LAB_10001709b;
  local_30 = param_1;
  iVar3 = _strncmp(param_1,pcVar5,4);
  datum = (char *)0x0;
  if (iVar3 == 0) {
    pcVar5 = param_1 + 4;
    local_30 = pcVar5;
    sVar4 = _strlen(pcVar5);
    pcVar1 = param_1 + sVar4 + 4;
    iVar3 = _strncmp(pcVar5,"Ss",2);
    if (iVar3 == 0) {
      local_38 = "Swift";
      local_3c = 5;
      local_30 = param_1 + 6;
    }
    else {
      cVar2 = FUN_1000170b7(&local_30,pcVar1,&local_38);
      datum = (char *)0x0;
      if (cVar2 == '\0') goto LAB_100017080;
    }
    cVar2 = FUN_1000170b7(&local_30,pcVar1,&local_48);
    datum = (char *)0x0;
    if (cVar2 != '\0') {
      if (param_2 == '\0') {
        datum = (char *)0x0;
        if (local_30 == pcVar1) goto LAB_10001705b;
      }
      else {
        iVar3 = _strcmp(local_30,"_");
        datum = (char *)0x0;
        if (iVar3 == 0) {
LAB_10001705b:
          _asprintf(&local_58,"%.*s.%.*s",(ulong)local_3c,local_38,(ulong)local_4c,local_48);
          datum = local_58;
        }
      }
    }
  }
LAB_100017080:
  if (datum == (char *)0x0) {
    datum = param_1;
  }
  _hash_search(DAT_1000300d8,param_1,datum,(replace_func *)0x0);
LAB_10001709b:
  _pthread_mutex_unlock((pthread_mutex_t *)&DAT_10002fdc8);
  return datum;
}

