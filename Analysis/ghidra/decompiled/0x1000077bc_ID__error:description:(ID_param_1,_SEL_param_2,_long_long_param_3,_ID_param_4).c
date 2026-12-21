// ============================================================================
// Function : _error:description:
// Address  : 0x1000077bc
// Signature: ID _error:description:(ID param_1, SEL param_2, long long param_3, ID param_4)
// Callees  : _objc_msgSend@0x100038248
// ============================================================================

/* Function Stack Size: 0x20 bytes */

ID CJSONDeserializer::_error_description_(ID param_1,SEL param_2,long_long param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100026130)
                    (param_1,"_error:underlyingError:description:",param_3,0,param_4);
  return IVar1;
}

