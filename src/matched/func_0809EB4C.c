#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u8 pad[0x14]; u8 a; u8 b:1; }; void func_0809E2D4(void *); struct S *func_0809EB4C(struct S *s) { func_0809E2D4(s); s->a = 0; s->b = 0; return s; }
