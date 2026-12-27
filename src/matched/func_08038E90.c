#include "types.h"
#define NULL 0

void func_08038E90(u8 **a) { u8 *p = a[3]; *(u32 *)(p + 0x4c) = 0x90 << 17; p[0x50] = 1; }
