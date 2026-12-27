#include "types.h"
#define NULL 0

struct S { u32 p0, p1, p2, a, b; u16 c, d; u32 e; }; void func_0804ED28(u32, u32, u16, u16, u32); int func_0804EEDC(struct S *s) { func_0804ED28(s->a, s->b, s->c, s->d, s->e); return 0; }
