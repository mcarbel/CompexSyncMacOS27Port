// ============================================================================
// Function : initWithBytePointer:
// Address  : 0x100014025
// Signature: ID initWithBytePointer:(ID param_1, SEL param_2, char * param_3)
// Callees  : _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Guid::initWithBytePointer_(ID param_1,SEL param_2,char *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ID IVar3;
  ID local_20;
  class_t *local_18;
  
  local_18 = &objc::class_t::Guid;
  local_20 = param_1;
  IVar3 = _objc_msgSendSuper2(&local_20,"init");
  lVar2 = data;
  if (IVar3 != 0) {
    uVar1 = *(undefined8 *)param_3;
    *(undefined8 *)(IVar3 + 8 + data) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(IVar3 + lVar2) = uVar1;
  }
  return IVar3;
}

