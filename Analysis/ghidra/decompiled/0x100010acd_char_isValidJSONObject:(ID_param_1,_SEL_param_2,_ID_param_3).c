// ============================================================================
// Function : isValidJSONObject:
// Address  : 0x100010acd
// Signature: char isValidJSONObject:(ID param_1, SEL param_2, ID param_3)
// Callees  : _objc_release@0x100017378, _objc_retain@0x10001737e, _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x18 bytes */

char CJSONSerializer::isValidJSONObject_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  
  uVar3 = _objc_retain(param_3);
  puVar1 = PTR__objc_msgSend_100026130;
  uVar4 = (*(code *)PTR__objc_msgSend_100026130)(&_OBJC_CLASS___NSNull,"class");
  cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
  bVar5 = true;
  if (cVar2 == '\0') {
    uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSNumber,"class");
    cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
    if (cVar2 == '\0') {
      uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSString,"class");
      cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
      if (cVar2 == '\0') {
        uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSArray,"class");
        cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
        if (cVar2 == '\0') {
          uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSDictionary,"class");
          cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
          if (cVar2 == '\0') {
            uVar4 = (*(code *)puVar1)(&_OBJC_CLASS___NSData,"class");
            cVar2 = (*(code *)puVar1)(uVar3,"isKindOfClass:",uVar4);
            if (cVar2 == '\0') {
              cVar2 = (*(code *)PTR__objc_msgSend_100026130)
                                (uVar3,"respondsToSelector:","JSONDataRepresentation");
              bVar5 = cVar2 != '\0';
            }
          }
        }
      }
    }
  }
  _objc_release(uVar3);
  return bVar5;
}

