#include "types.h"
#define NULL 0

extern u16 g_08107882[]; u16 func_080B3990(u8 *a) { return g_08107882[*(u32 *)(a + 0x844)] + *(u32 *)(a + (0x93 << 4)) * 0x54; }
