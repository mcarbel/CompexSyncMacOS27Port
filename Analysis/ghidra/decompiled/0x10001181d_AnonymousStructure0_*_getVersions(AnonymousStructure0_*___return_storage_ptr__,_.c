// ============================================================================
// Function : getVersions
// Address  : 0x10001181d
// Signature: AnonymousStructure0 * getVersions(AnonymousStructure0 * __return_storage_ptr__, ID param_1, SEL param_2)
// Callees  : _objc_release@0x100017378, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390
// ============================================================================

/* Function Stack Size: 0x10 bytes */

AnonymousStructure0 *
CpxRSFunctions::getVersions(AnonymousStructure0 *__return_storage_ptr__,ID param_1,SEL param_2)

{
  undefined *puVar1;
  char cVar2;
  unsigned_char uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 uVar10;
  unsigned_char uVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  unsigned_char uVar14;
  undefined1 uVar15;
  int iVar16;
  undefined1 local_56;
  undefined1 local_55;
  undefined4 local_54;
  undefined4 local_40;
  unsigned_char local_3a;
  undefined1 local_39;
  undefined1 local_38;
  
  lVar9 = unit;
  puVar1 = PTR__objc_msgSend_100026130;
  local_54 = 0;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),
                     "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0,2,0,0,0);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar4);
  cVar2 = (*(code *)puVar1)(uVar5,"getRxPS");
  uVar10 = 0;
  uVar3 = -1;
  uVar14 = -1;
  uVar4 = uVar5;
  if (cVar2 == '\0') {
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar5,"getRxFS");
    uVar10 = 0;
    uVar3 = -1;
    uVar14 = -1;
    if (cVar2 == '\0') {
      uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar9),
                                "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",0,1,2,2,0,0)
      ;
      uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
      _objc_release(uVar5);
      cVar2 = (*(code *)puVar1)(uVar4,"getRxPS");
      if (cVar2 == '\0') {
        cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getRxFS");
        uVar3 = -1;
        uVar14 = -1;
        uVar10 = 0;
        if (cVar2 == '\0') {
          uVar5 = (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar9),
                                    "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",0,1,2,2,
                                    0,0);
          uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
          puVar8 = (undefined4 *)(*(code *)puVar1)(uVar5,"getArguments");
          uVar10 = *puVar8;
          lVar6 = (*(code *)puVar1)(uVar5,"getArguments");
          uVar14 = *(unsigned_char *)(lVar6 + 8);
          lVar6 = (*(code *)puVar1)(uVar5,"getArguments");
          uVar3 = *(unsigned_char *)(lVar6 + 9);
          _objc_release(uVar5);
        }
      }
      else {
        uVar3 = -1;
        uVar14 = -1;
        uVar10 = 0;
      }
    }
  }
  uVar5 = (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar9),
                            "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0,0x42,0,0,0);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  _objc_release(uVar4);
  cVar2 = (*(code *)puVar1)(uVar5,"getRxPS");
  if ((cVar2 == '\0') &&
     (cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar5,"getRxFS"), cVar2 == '\0')) {
    local_55 = 0xff;
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar5,"getRxPS");
    if (cVar2 == '\0') {
      cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar5,"getRxFS");
      local_56 = 0xff;
      if (cVar2 == '\0') {
        uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar9),
                                  "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",0,1,0x42,2
                                  ,0,0);
        uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
        puVar8 = (undefined4 *)(*(code *)puVar1)(uVar4,"getArguments");
        local_54 = *puVar8;
        lVar6 = (*(code *)puVar1)(uVar4,"getArguments");
        local_56 = *(undefined1 *)(lVar6 + 8);
        lVar6 = (*(code *)puVar1)(uVar4,"getArguments");
        local_55 = *(undefined1 *)(lVar6 + 9);
        _objc_release(uVar4);
      }
      goto LAB_100011a61;
    }
  }
  local_55 = 0xff;
  local_56 = 0xff;
LAB_100011a61:
  local_40 = 0;
  uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar9),
                            "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0,0x43,0,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  _objc_release(uVar5);
  cVar2 = (*(code *)puVar1)(uVar4,"getRxPS");
  local_3a = -1;
  local_39 = 0xff;
  local_38 = 0xff;
  iVar16 = 0;
  if (cVar2 == '\0') {
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getRxFS");
    local_39 = 0xff;
    local_38 = 0xff;
    iVar16 = 0;
    if (cVar2 == '\0') {
      iVar16 = 0;
      uVar5 = (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar9),
                                "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",0,1,0x43,2,0
                                ,0);
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      cVar2 = (*(code *)puVar1)(uVar4,"getRxPS");
      local_39 = 0xff;
      if (cVar2 == '\0') {
        cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getRxFS");
        local_38 = 0xff;
        if (cVar2 == '\0') {
          piVar7 = (int *)(*(code *)puVar1)(uVar5,"getArguments");
          iVar16 = *piVar7;
          lVar9 = (*(code *)puVar1)(uVar5,"getArguments");
          local_39 = *(undefined1 *)(lVar9 + 8);
          lVar9 = (*(code *)puVar1)(uVar5,"getArguments");
          local_38 = *(undefined1 *)(lVar9 + 9);
        }
      }
      else {
        local_38 = 0xff;
      }
      _objc_release(uVar5);
      lVar9 = unit;
    }
  }
  uVar5 = (*(code *)puVar1)(*(undefined8 *)(param_1 + lVar9),
                            "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0,0x44,0,0,0);
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  _objc_release(uVar4);
  cVar2 = (*(code *)puVar1)(uVar5,"getRxPS");
  if (cVar2 == '\0') {
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar5,"getRxFS");
    uVar11 = -1;
    if (cVar2 == '\0') {
      local_40 = 0;
      uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + unit),
                                "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",0,1,0x44,2,0
                                ,0);
      uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
      cVar2 = (*(code *)puVar1)(uVar5,"getRxPS");
      local_3a = -1;
      if (cVar2 == '\0') {
        cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar5,"getRxFS");
        uVar11 = -1;
        if (cVar2 == '\0') {
          puVar8 = (undefined4 *)(*(code *)puVar1)(uVar4,"getArguments");
          local_40 = *puVar8;
          lVar9 = (*(code *)puVar1)(uVar4,"getArguments");
          local_3a = *(unsigned_char *)(lVar9 + 8);
          lVar9 = (*(code *)puVar1)(uVar4,"getArguments");
          uVar11 = *(unsigned_char *)(lVar9 + 9);
        }
      }
      else {
        uVar11 = -1;
      }
      _objc_release(uVar4);
    }
  }
  else {
    uVar11 = -1;
  }
  lVar9 = unit;
  uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + unit),
                            "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",1,0,0x45,0,0,0);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  _objc_release(uVar5);
  cVar2 = (*(code *)puVar1)(uVar4,"getRxPS");
  uVar15 = 0xff;
  if (cVar2 == '\0') {
    cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getRxFS");
    puVar1 = PTR__objc_msgSend_100026130;
    uVar15 = 0xff;
    uVar12 = 0xff;
    uVar13 = 0;
    if (cVar2 == '\0') {
      uVar13 = 0;
      uVar5 = (*(code *)PTR__objc_msgSend_100026130)
                        (*(undefined8 *)(param_1 + lVar9),
                         "sendReceiveSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:",0,1,0x45,2,0,0);
      uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
      cVar2 = (*(code *)puVar1)(uVar4,"getRxPS");
      uVar15 = 0xff;
      if (cVar2 == '\0') {
        cVar2 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getRxFS");
        puVar1 = PTR__objc_msgSend_100026130;
        uVar12 = 0xff;
        if (cVar2 == '\0') {
          puVar8 = (undefined4 *)(*(code *)PTR__objc_msgSend_100026130)(uVar5,"getArguments");
          uVar13 = *puVar8;
          lVar9 = (*(code *)puVar1)(uVar5,"getArguments");
          uVar15 = *(undefined1 *)(lVar9 + 8);
          lVar9 = (*(code *)puVar1)(uVar5,"getArguments");
          uVar12 = *(undefined1 *)(lVar9 + 9);
        }
      }
      else {
        uVar12 = 0xff;
      }
      _objc_release(uVar5);
    }
  }
  else {
    uVar12 = 0xff;
    uVar13 = 0;
  }
  (__return_storage_ptr__->field0_0x0).field0_0x0 = uVar14;
  (__return_storage_ptr__->field0_0x0).field1_0x1 = uVar3;
  *(undefined4 *)((long)&(__return_storage_ptr__->field0_0x0).field2_0x2 + 2) = uVar10;
  *(undefined1 *)&(__return_storage_ptr__->field1_0x6).field2_0x2 = local_56;
  *(undefined1 *)((long)&(__return_storage_ptr__->field1_0x6).field2_0x2 + 1) = local_55;
  *(undefined4 *)&__return_storage_ptr__->field2_0xc = local_54;
  *(undefined1 *)((long)&(__return_storage_ptr__->field2_0xc).field2_0x2 + 2) = local_39;
  *(undefined1 *)((long)&(__return_storage_ptr__->field2_0xc).field2_0x2 + 3) = local_38;
  (__return_storage_ptr__->field3_0x12).field2_0x2 = iVar16;
  (__return_storage_ptr__->field4_0x18).field0_0x0 = local_3a;
  (__return_storage_ptr__->field4_0x18).field1_0x1 = uVar11;
  *(undefined4 *)((long)&(__return_storage_ptr__->field4_0x18).field2_0x2 + 2) = local_40;
  *(undefined1 *)&__return_storage_ptr__[1].field0_0x0.field2_0x2 = uVar15;
  *(undefined1 *)((long)&__return_storage_ptr__[1].field0_0x0.field2_0x2 + 1) = uVar12;
  *(undefined4 *)&__return_storage_ptr__[1].field1_0x6 = uVar13;
  _objc_release(uVar4);
  return __return_storage_ptr__;
}

