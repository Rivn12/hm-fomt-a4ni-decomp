#include "types.h"
#define NULL 0

struct S { u32 p0, p1, p2, a; u16 e, b; u32 c, d, f; }; void func_0804E9F4(u32, u16, u32, u32, u16, u32); int func_0804EEFC(struct S *s) { func_0804E9F4(s->a, s->b, s->c, s->d, s->e, s->f); return 0; }
