#include "types.h"
#define NULL 0

struct S { u32 p0; s16 a; u32 b; u8 c; u16 d; }; void func_08009378(struct S **p, s16 a, u32 b, int c) { struct S *s = *p; int v = a; u8 f; if (v < 0) v = -v; f = ((u32)(-c | c)) >> 31; s->a = v; s->b = b; s->c = f; s->d = 0; }
