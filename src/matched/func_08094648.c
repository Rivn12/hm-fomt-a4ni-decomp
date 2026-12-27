#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

void func_08094648(u32 *a) { (*(void (**)(u32 *, u32, u32, u32, u32))(*a + 0x34))(a, a[8], a[9], a[10], a[11]); }
