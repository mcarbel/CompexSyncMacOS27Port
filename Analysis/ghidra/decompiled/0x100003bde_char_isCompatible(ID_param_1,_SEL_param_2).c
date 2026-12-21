// ============================================================================
// Function : isCompatible
// Address  : 0x100003bde
// Signature: char isCompatible(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

char CpxSyncDevice::isCompatible(ID param_1,SEL param_2)

{
  return (*(ushort *)(*(long *)(param_1 + fullIdentity) + CpxFullIdentity::did) & 0xfff0) == 0x1050;
}

