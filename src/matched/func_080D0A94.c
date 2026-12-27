#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

void func_080D0A54(u32); void func_080D0A94(u32 a) { u8 **p = (u8 **)0x03000420; *(u32 *)(*p + (0xbe << 1)) = 1; func_080D0A54(a); *(u32 *)(*p + (0xbe << 1)) = 0; }
