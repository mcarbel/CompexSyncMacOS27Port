// ============================================================================
// Function : setDeviceTime
// Address  : 0x100013152
// Signature: void setDeviceTime(ID param_1, SEL param_2)
// Callees  : _objc_retainAutorelease@0x100017384, _objc_msgSend@0x100038248, _objc_retainAutoreleasedReturnValue@0x100017390, _objc_release@0x100017378
// ============================================================================

/* Function Stack Size: 0x10 bytes */

void CpxRSFunctions::setDeviceTime(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  int *piVar9;
  double dVar10;
  
  puVar1 = PTR__objc_msgSend_100026130;
  uVar2 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSDateComponents,"alloc");
  uVar2 = (*(code *)puVar1)(uVar2,"init");
  (*(code *)puVar1)(uVar2,"setDay:",1);
  (*(code *)PTR__objc_msgSend_100026130)(uVar2,"setMonth:",1);
  (*(code *)PTR__objc_msgSend_100026130)(uVar2,"setYear:",2000);
  uVar3 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSCalendar,"currentCalendar");
  uVar3 = _objc_retainAutoreleasedReturnValue(uVar3);
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)
                    (&_OBJC_CLASS___NSTimeZone,"timeZoneWithAbbreviation:",&cf_UTC);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  (*(code *)PTR__objc_msgSend_100026130)(uVar3,"setTimeZone:",uVar4);
  _objc_release(uVar4);
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(uVar3,"dateFromComponents:",uVar2);
  uVar4 = _objc_retainAutoreleasedReturnValue(uVar4);
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSDate,"date");
  uVar5 = _objc_retainAutoreleasedReturnValue(uVar5);
  uVar6 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSTimeZone,"localTimeZone");
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  lVar7 = (*(code *)PTR__objc_msgSend_100026130)(uVar6,"secondsFromGMT");
  uVar8 = (*(code *)PTR__objc_msgSend_100026130)((double)lVar7,uVar5,"dateByAddingTimeInterval:");
  uVar8 = _objc_retainAutoreleasedReturnValue(uVar8);
  _objc_release(uVar6);
  _objc_release(uVar5);
  dVar10 = (double)(*(code *)PTR__objc_msgSend_100026130)(uVar8,"timeIntervalSinceDate:",uVar4);
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSMutableData,"alloc");
  uVar5 = (*(code *)PTR__objc_msgSend_100026130)(uVar5,"initWithLength:",4);
  uVar5 = _objc_retainAutorelease(uVar5);
  piVar9 = (int *)(*(code *)PTR__objc_msgSend_100026130)(uVar5,"mutableBytes");
  *piVar9 = (int)dVar10;
  uVar6 = (*(code *)PTR__objc_msgSend_100026130)
                    (*(undefined8 *)(param_1 + unit),
                     "sendReceiveSimpleCommand:sFctId:arguments:jumbo:",1,0x70,uVar5,0);
  uVar6 = _objc_retainAutoreleasedReturnValue(uVar6);
  (*(code *)PTR__objc_msgSend_100026130)(uVar6,"checkFrame");
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar8);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}

