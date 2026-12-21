// ============================================================================
// Function : serializeString:error:
// Address  : 0x10001114b
// Signature: ID serializeString:error:(ID param_1, SEL param_2, ID param_3, ID * param_4)
// Callees  : _objc_msgSend@0x100038248, _objc_retainAutorelease@0x100017384, _objc_autoreleaseReturnValue@0x10001730c, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378, _strlen@0x100017462, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID CJSONSerializer::serializeString_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ID IVar9;
  int iVar10;
  char *pcVar11;
  
  uVar3 = _objc_retain(param_3);
  uVar3 = _objc_retainAutorelease(uVar3);
  puVar1 = PTR__objc_msgSend_100026130;
  pcVar4 = (char *)(*(code *)PTR__objc_msgSend_100026130)(uVar3,"UTF8String");
  sVar5 = _strlen(pcVar4);
  uVar6 = (*(code *)puVar1)(&_OBJC_CLASS___NSMutableData,"dataWithLength:",sVar5 * 2 + 2);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  uVar6 = _objc_retainAutorelease(uVar6);
  puVar7 = (undefined1 *)(*(code *)puVar1)(uVar6,"mutableBytes");
  pcVar11 = puVar7 + 1;
  *puVar7 = 0x22;
  if (pcVar4 != (char *)0x0) {
    cVar2 = *pcVar4;
    while (cVar2 != '\0') {
      iVar10 = (int)cVar2;
      if (iVar10 < 0x22) {
        switch(iVar10) {
        case 8:
          pcVar11[0] = '\\';
          pcVar11[1] = 'b';
          pcVar11 = pcVar11 + 2;
          break;
        case 9:
          pcVar11[0] = '\\';
          pcVar11[1] = 't';
          pcVar11 = pcVar11 + 2;
          break;
        case 10:
          pcVar11[0] = '\\';
          pcVar11[1] = 'n';
          pcVar11 = pcVar11 + 2;
          break;
        default:
          goto switchD_10001125a_caseD_b;
        case 0xc:
          pcVar11[0] = '\\';
          pcVar11[1] = 'f';
          pcVar11 = pcVar11 + 2;
          break;
        case 0xd:
          pcVar11[0] = '\\';
          pcVar11[1] = 'r';
          pcVar11 = pcVar11 + 2;
        }
      }
      else if (iVar10 == 0x22) {
        pcVar11[0] = '\\';
        pcVar11[1] = '\"';
        pcVar11 = pcVar11 + 2;
      }
      else if (iVar10 == 0x2f) {
        uVar8 = (*(code *)PTR__objc_msgSend_100026130)(param_1,"options");
        if ((uVar8 & 1) == 0) {
          cVar2 = *pcVar4;
switchD_10001125a_caseD_b:
          *pcVar11 = cVar2;
          pcVar11 = pcVar11 + 1;
        }
        else {
          pcVar11[0] = '\\';
          pcVar11[1] = '/';
          pcVar11 = pcVar11 + 2;
        }
      }
      else {
        if (iVar10 != 0x5c) goto switchD_10001125a_caseD_b;
        pcVar11[0] = '\\';
        pcVar11[1] = '\\';
        pcVar11 = pcVar11 + 2;
      }
      cVar2 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
    }
  }
  *pcVar11 = '\"';
  (*(code *)PTR__objc_msgSend_100026130)(uVar6,"setLength:",pcVar11 + (1 - (long)puVar7));
  _objc_release(uVar3);
  IVar9 = _objc_autoreleaseReturnValue(uVar6);
  return IVar9;
}

