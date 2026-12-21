// ============================================================================
// Function : hash
// Address  : 0x100014bbb
// Signature: unsigned long long hash(ID param_1, SEL param_2)
// ============================================================================

/* Function Stack Size: 0x10 bytes */

unsigned_long_long Guid::hash(ID param_1,SEL param_2)

{
  return (ulong)(*(uint *)(param_1 + 4 + data) ^ *(uint *)(param_1 + data) ^
                 *(uint *)(param_1 + 8 + data) ^ *(uint *)(param_1 + 0xc + data));
}

