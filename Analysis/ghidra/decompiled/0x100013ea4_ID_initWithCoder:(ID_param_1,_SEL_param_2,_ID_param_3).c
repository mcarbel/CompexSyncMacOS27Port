// ============================================================================
// Function : initWithCoder:
// Address  : 0x100013ea4
// Signature: ID initWithCoder:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_retainAutorelease@0x100017384, _objc_msgSend@0x100038248, _objc_msgSendSuper2@0x100017366, _objc_retain@0x10001737e, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x18 bytes */

ID Guid::initWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long local_30;
  ID local_28;
  class_t *local_20;
  
  uVar2 = _objc_retain(param_3);
  local_20 = &objc::class_t::Guid;
  local_28 = param_1;
  IVar3 = _objc_msgSendSuper2(&local_28,"init");
  if (IVar3 != 0) {
    uVar4 = _objc_retainAutorelease(uVar2);
    puVar5 = (undefined8 *)
             (*(code *)PTR__objc_msgSend_100026130)
                       (uVar4,"decodeBytesForKey:returnedLength:",&cf_data,&local_30);
    lVar1 = data;
    if (local_30 == 0x10) {
      uVar4 = *puVar5;
      *(undefined8 *)(IVar3 + 8 + data) = puVar5[1];
      *(undefined8 *)(IVar3 + lVar1) = uVar4;
    }
  }
  _objc_release(uVar2);
  return IVar3;
}

