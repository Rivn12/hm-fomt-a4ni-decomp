#include "types.h"
#define NULL 0

struct S { u32 a:8; u32 b:24; }; void func_080CD534(struct S *out, void *b, int c) { struct S v = ((struct S *)0x0811783C)[c]; v.a += 0x78; *out = v; }
