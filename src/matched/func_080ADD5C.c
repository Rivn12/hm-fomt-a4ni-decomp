#include "types.h"
#define NULL 0

struct S { u32 a; u16 b, c; u32 d, e, f; u8 g; }; void func_080ADD5C(struct S *p, int x, u32 y) { p->d = x; p->e = y; p->f = 0; p->g = 0; p->a = ((u32)(-x | x)) >> 31; p->c = 0; }
