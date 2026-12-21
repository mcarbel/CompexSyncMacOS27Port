// ============================================================================
// Function : _scanNotQuoteCharactersIntoRange:
// Address  : 0x1000072fd
// Signature: char _scanNotQuoteCharactersIntoRange:(ID param_1, SEL param_2, AnonymousStructure6 * param_3)
// ============================================================================

/* Function Stack Size: 0x18 bytes */

char CJSONDeserializer::_scanNotQuoteCharactersIntoRange_
               (ID param_1,SEL param_2,AnonymousStructure6 *param_3)

{
  char *pcVar1;
  long lVar2;
  char *pcVar3;
  
  lVar2 = _current;
  pcVar1 = *(char **)(param_1 + _current);
  pcVar3 = pcVar1;
  if (pcVar1 < *(char **)(param_1 + _end)) {
    do {
      if ((*pcVar3 == '\"') || (*pcVar3 == '\\')) break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 < *(char **)(param_1 + _end));
    if ((long)pcVar3 - (long)pcVar1 != 0) {
      if (param_3 != (AnonymousStructure6 *)0x0) {
        param_3->field0_0x0 = pcVar1;
        param_3->field1_0x8 = (long)pcVar3 - (long)pcVar1;
      }
      *(char **)(param_1 + lVar2) = pcVar3;
      return '\x01';
    }
  }
  return '\0';
}

