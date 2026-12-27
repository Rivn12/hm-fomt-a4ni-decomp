#include "types.h"
#define NULL 0

int func_0809EEA4(u8 *a, u32 b) { u32 m = 1 << b; if (b < a[0x16] && (*(u16 *)(a + 0x14) & m) == 0) return 1; return 0; }
