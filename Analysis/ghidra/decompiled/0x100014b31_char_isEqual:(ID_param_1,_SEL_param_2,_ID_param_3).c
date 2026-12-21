// ============================================================================
// Function : isEqual:
// Address  : 0x100014b31
// Signature: char isEqual:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retain@0x10001737e, _memcmp@0x10001743e, _objc_msgSend@0x100038248, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x18 bytes */

char Guid::isEqual_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  int iVar2;
  ID IVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  
  IVar3 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  bVar6 = true;
  if (param_1 != IVar3) {
    if (IVar3 != 0) {
      lVar4 = (*(code *)PTR__objc_msgSend_100026130)(IVar3,"class");
      lVar5 = (*(code *)puVar1)(&objc::class_t::Guid,"class");
      if (lVar4 == lVar5) {
        iVar2 = _memcmp((void *)(param_1 + data),(void *)(IVar3 + data),0x10);
        bVar6 = iVar2 == 0;
        goto LAB_100014ba7;
      }
    }
    bVar6 = false;
  }
LAB_100014ba7:
  _objc_release(IVar3);
  return bVar6;
}

