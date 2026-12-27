#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

u32 func_08050DF0(u8 **a) { u8 *p = *a; if (*(u32 *)(p + 8) == 6) return 0; return *(u32 *)(p + (0xac << 1)); }
