#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u32 w[5]; }; void func_0803B474(struct S *, u32, u32); struct S *func_0803B454(struct S *a, struct S *b, u32 c, u32 d) { *a = *b; func_0803B474(a, c, d); return a; }
