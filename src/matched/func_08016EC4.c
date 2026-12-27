#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

void func_08016EC4(u8 **a, u32 b, u32 c, u32 d, u32 e, u16 f) { u32 *p = *(u32 **)(a[1] + 0xa8); (*(void (**)(u32 *, u32, u32, u32, u32, u16))(*p + (0xb0 << 1)))(p, b, c, d, e, f); }
