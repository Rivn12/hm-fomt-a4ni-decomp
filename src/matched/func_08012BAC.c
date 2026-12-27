#include "types.h"
#define NULL 0

void func_08012BAC(u8 **a, u16 b) { u8 *p = a[1]; *(u16 *)(p + 0xe0) = b; *(u32 *)(p + 0x9c) = 0x15; }
