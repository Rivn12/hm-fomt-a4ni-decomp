#include "types.h"
#define NULL 0

extern u16 g_08108268[]; u16 func_080C7B38(u8 *a) { return g_08108268[*(u32 *)(a + 0x8BC)] + *(u32 *)(a + (0x98 << 4)) * 0x54; }
