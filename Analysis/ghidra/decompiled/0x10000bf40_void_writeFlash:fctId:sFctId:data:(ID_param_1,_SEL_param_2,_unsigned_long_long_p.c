// ============================================================================
// Function : writeFlash:fctId:sFctId:data:
// Address  : 0x10000bf40
// Signature: void writeFlash:fctId:sFctId:data:(ID param_1, SEL param_2, unsigned long long param_3, char param_4, char param_5, ID param_6)
// Callees  : _objc_retainAutoreleasedReturnValue@0x100017390, _objc_msgSend@0x100038248, _objc_retainAutorelease@0x100017384, _objc_release@0x100017378, _objc_exception_rethrow@0x100017330, _objc_retain@0x10001737e
// ============================================================================

/* WARNING: Removing unreachable block (ram,0x00010000c15b) */
/* Function Stack Size: 0x28 bytes */

void CpxRSUnit::writeFlash_fctId_sFctId_data_
               (ID param_1,SEL param_2,unsigned_long_long param_3,char param_4,char param_5,
               ID param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  
  uVar2 = _objc_retain(param_6);
  puVar1 = PTR__objc_msgSend_100026130;
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + driver),"openPort");
  uVar3 = (*(code *)puVar1)(uVar2,"length");
  uVar8 = 0;
  do {
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&objc::class_t::CpxFrame,"alloc");
    uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"init:",1);
    lVar5 = (*(code *)PTR__objc_msgSend_100026130)(uVar4,"getFrameBytes");
    (*(code *)PTR__objc_msgSend_100026130)(uVar4,"setFctId:",(int)param_4);
    (*(code *)PTR__objc_msgSend_100026130)(uVar4,"setSfctId:",(int)param_5);
    *(int *)(lVar5 + 3) = (int)uVar8 + (int)param_3;
    lVar7 = uVar3 - uVar8;
    if (uVar8 + 1000 <= uVar3) {
      lVar7 = 1000;
    }
    *(short *)(lVar5 + 7) = (short)lVar7;
    uVar6 = _objc_retainAutorelease(uVar2);
    uVar6 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"bytes");
    (*(code *)PTR__objc_msgSend_100026130)
              (uVar4,"setFrameBytes:data:dataOffset:length:",9,uVar6,uVar8,lVar7);
    (*(code *)PTR__objc_msgSend_100026130)(param_1,"sendFrame:",uVar4);
    uVar6 = (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + driver),"receiveFrame")
    ;
    uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
    (*(code *)PTR__objc_msgSend_100026130)(uVar6,"checkFrame");
    uVar8 = uVar8 + lVar7;
    _objc_release(uVar6);
    _objc_release(uVar4);
  } while (uVar8 != uVar3);
  (*(code *)PTR__objc_msgSend_100026130)(*(undefined8 *)(param_1 + driver),"closePort");
  _objc_release(uVar2);
  return;
}

