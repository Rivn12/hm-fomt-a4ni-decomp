#include "types.h"
#define NULL 0

struct S { u8 a; u16 b; }; void func_080522D8(struct S *p, struct S *q, int i) { struct S *s = &p[i]; q->a = s->a; q->b = s->b; }
