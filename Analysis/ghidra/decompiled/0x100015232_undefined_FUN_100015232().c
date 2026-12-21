// ============================================================================
// Function : FUN_100015232
// Address  : 0x100015232
// Signature: undefined FUN_100015232()
// Callees  : _protocol_getMethodDescription@0x1000173ba, _object_getClass@0x1000173a2, FUN_100016243@0x100016243, __dyld_register_func_for_add_image@0x1000173e4, _class_addMethod@0x1000172b2, _objc_collectingEnabled@0x100017318, _class_replaceMethod@0x1000172e8, _objc_getClass@0x10001733c, _class_respondsToSelector@0x1000172ee, _class_getInstanceVariable@0x1000172d0
// ============================================================================

void FUN_100015232(void)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (PTR__objc_autoreleasePoolPush_1000260f8 == (undefined *)0x0) {
    __dyld_register_func_for_add_image(FUN_10001565b);
  }
  uVar2 = _objc_getClass("NSArray");
  cVar1 = _class_respondsToSelector(uVar2,"objectAtIndexedSubscript:");
  if (cVar1 == '\0') {
    auVar4 = _protocol_getMethodDescription
                       (&objc::protocol_t::__ARCLiteIndexedSubscripting__,
                        "objectAtIndexedSubscript:",1,1);
    _class_addMethod(uVar2,auVar4._0_8_,FUN_100015977,auVar4._8_8_);
  }
  uVar2 = _objc_getClass("NSMutableArray");
  cVar1 = _class_respondsToSelector(uVar2,"setObject:atIndexedSubscript:");
  if (cVar1 == '\0') {
    auVar4 = _protocol_getMethodDescription
                       (&objc::protocol_t::__ARCLiteIndexedSubscripting__,
                        "setObject:atIndexedSubscript:",1,1);
    _class_addMethod(uVar2,auVar4._0_8_,FUN_100015989,auVar4._8_8_);
  }
  uVar2 = _objc_getClass("NSDictionary");
  cVar1 = _class_respondsToSelector(uVar2,"objectForKeyedSubscript:");
  if (cVar1 == '\0') {
    auVar4 = _protocol_getMethodDescription
                       (&objc::protocol_t::__ARCLiteKeyedSubscripting__,"objectForKeyedSubscript:",1
                        ,1);
    _class_addMethod(uVar2,auVar4._0_8_,FUN_1000159eb,auVar4._8_8_);
  }
  uVar2 = _objc_getClass("NSOrderedSet");
  cVar1 = _class_respondsToSelector(uVar2,"objectAtIndexedSubscript:");
  if (cVar1 == '\0') {
    auVar4 = _protocol_getMethodDescription
                       (&objc::protocol_t::__ARCLiteIndexedSubscripting__,
                        "objectAtIndexedSubscript:",1,1);
    _class_addMethod(uVar2,auVar4._0_8_,FUN_1000159fd,auVar4._8_8_);
  }
  uVar2 = _objc_getClass("NSMutableOrderedSet");
  cVar1 = _class_respondsToSelector(uVar2,"setObject:atIndexedSubscript:");
  if (cVar1 == '\0') {
    auVar4 = _protocol_getMethodDescription
                       (&objc::protocol_t::__ARCLiteIndexedSubscripting__,
                        "setObject:atIndexedSubscript:",1,1);
    _class_addMethod(uVar2,auVar4._0_8_,FUN_100015a0f,auVar4._8_8_);
  }
  if (*(double *)PTR__kCFCoreFoundationVersionNumber_1000260c0 <= 1212.0 &&
      *(double *)PTR__kCFCoreFoundationVersionNumber_1000260c0 != 1212.0) {
    uVar2 = _objc_getClass("NSMutableDictionary");
    auVar4 = _protocol_getMethodDescription
                       (&objc::protocol_t::__ARCLiteKeyedSubscripting__,
                        "setObject:forKeyedSubscript:",1,1);
    _class_replaceMethod(uVar2,auVar4._0_8_,FUN_100015a21,auVar4._8_8_);
  }
  cVar1 = _objc_collectingEnabled();
  if (cVar1 == '\0') {
    if (PTR__objc_retain_100026140 == (undefined *)0x0) {
      __dyld_register_func_for_add_image(FUN_100015a49);
    }
    if (PTR__objc_readClassPair_100026138 == (undefined *)0x0) {
      __dyld_register_func_for_add_image(FUN_10001601f);
      lVar3 = _objc_getClass("NSUndoManagerProxy");
      if (lVar3 != 0) {
        DAT_10002ff68 = _class_getInstanceVariable(lVar3,"_targetClass");
        if (DAT_10002ff68 != 0) {
          _class_addMethod(lVar3,"isKindOfClass:",FUN_10001620a,"@:#");
        }
      }
      lVar3 = _objc_getClass("NSManagedObject");
      if (lVar3 != 0) {
        uVar2 = _object_getClass(lVar3);
        FUN_100016243(lVar3,"init",FUN_100016276,&DAT_10002ff70);
        FUN_100016243(uVar2,"allocWithEntity:",FUN_100016289,&DAT_10002ff78);
        FUN_100016243(uVar2,"allocBatch:withEntity:count:",FUN_10001629c,&DAT_10002ff80);
      }
      DAT_10002ff88 = _objc_getClass("NSMutableDictionary");
      DAT_10002ff90 = _objc_getClass("NSConstantString");
      DAT_10002ff98 = _objc_getClass("NSString");
      lVar3 = _objc_getClass("NSKnownKeysMappingStrategy1");
      if (lVar3 != 0) {
        FUN_100016243(lVar3,"fastIndexForKnownKey:",FUN_1000162d8,&DAT_10002ffa0);
        FUN_100016243(lVar3,"indexForKey:",FUN_10001632a,&DAT_10002ffa8);
      }
      lVar3 = _objc_getClass("NSKnownKeysDictionary1");
      if (lVar3 != 0) {
        FUN_100016243(lVar3,"objectForKey:",FUN_10001637c,&DAT_10002ffb0);
        FUN_100016243(lVar3,"removeObjectForKey:",FUN_1000163ce,&DAT_10002ffb8);
        FUN_100016243(lVar3,"setObject:forKey:",FUN_100016422,&DAT_10002ffc0);
        FUN_100016243(lVar3,"addEntriesFromDictionary:",FUN_10001648b,&DAT_10002ffc8);
        return;
      }
    }
  }
  return;
}

