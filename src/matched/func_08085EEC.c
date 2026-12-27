#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

u32 func_08085EEC(u8 *a) { u32 v = *(u32 *)(a + 0x43D8); if (v > 1) return 0x3E7; return v; }
