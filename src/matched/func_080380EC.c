#include "types.h"
#define NULL 0

void func_080380EC(u8 *a, u8 b) { a[0x24] = b; *(u32 *)(a + 0x1c) = 0xa8 << 13; *(u32 *)(a + 0x20) = 0xc0 << 10; a[0x25] = 1; }
