#include "types.h"
#define NULL 0

struct S { u8 a; u16 b; }; void func_080522E8(struct S *p, struct S *q, int i) { struct S *s = &p[i]; s->a = q->a; s->b = q->b; }
