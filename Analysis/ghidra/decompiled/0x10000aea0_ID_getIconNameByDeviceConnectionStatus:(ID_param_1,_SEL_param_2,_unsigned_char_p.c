// ============================================================================
// Function : getIconNameByDeviceConnectionStatus:
// Address  : 0x10000aea0
// Signature: ID getIconNameByDeviceConnectionStatus:(ID param_1, SEL param_2, unsigned char param_3)
// Callees  : _objc_autoreleaseReturnValue@0x10001730c, _objc_retain@0x10001737e
// ============================================================================

/* Function Stack Size: 0x14 bytes */

ID AppDelegate::getIconNameByDeviceConnectionStatus_(ID param_1,SEL param_2,unsigned_char param_3)

{
  ID IVar1;
  undefined7 in_register_00000011;
  cfstringStruct *pcVar2;
  
  switch((int)CONCAT71(in_register_00000011,param_3)) {
  case 2:
  case 3:
    pcVar2 = &cf_Incompatible_01;
    break;
  case 4:
  case 9:
    pcVar2 = &cf_Warning_01;
    break;
  case 5:
    pcVar2 = &cf_Connected_01;
    break;
  case 6:
  case 7:
  case 8:
    pcVar2 = &cf_Sync1_01;
    break;
  default:
    pcVar2 = &cf_Disconnected_01;
  }
  _objc_retain(pcVar2);
  IVar1 = _objc_autoreleaseReturnValue(pcVar2);
  return IVar1;
}

