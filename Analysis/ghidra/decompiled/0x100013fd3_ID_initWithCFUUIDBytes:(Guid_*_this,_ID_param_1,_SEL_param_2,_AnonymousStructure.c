// ============================================================================
// Function : initWithCFUUIDBytes:
// Address  : 0x100013fd3
// Signature: ID initWithCFUUIDBytes:(Guid * this, ID param_1, SEL param_2, AnonymousStructure9 param_3)
// Callees  : _objc_msgSendSuper2@0x100017366
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID __thiscall
Guid::initWithCFUUIDBytes_(Guid *this,ID param_1,SEL param_2,AnonymousStructure9 param_3)

{
  long lVar1;
  ID IVar2;
  Guid *local_28;
  class_t *local_20;
  SEL local_18;
  undefined8 local_10;
  
  local_10 = param_3._0_8_;
  local_20 = &objc::class_t::Guid;
  local_28 = this;
  local_18 = param_2;
  IVar2 = _objc_msgSendSuper2(&local_28,"init",param_2,local_10,param_3._8_8_);
  lVar1 = data;
  if (IVar2 != 0) {
    *(undefined8 *)(IVar2 + 8 + data) = local_10;
    *(SEL *)(IVar2 + lVar1) = local_18;
  }
  return IVar2;
}

