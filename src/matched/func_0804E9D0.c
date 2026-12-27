#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

void func_080D374C(void *, u32, u32); void func_0804E9D0(u32 a, u32 b, void *c) { func_080D374C(c, b, ((((u32)(u16)a * (a >> 16)) << 5) >> 2) & 0x1FFFFF); }
