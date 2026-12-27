#include "types.h"
#define NULL 0

struct S { u8 pad[0x14]; u16 a:6; u16 b:3; }; void func_0809EE20(struct S *s, u32 x, u32 y) { s->a = x; s->b = y; }
