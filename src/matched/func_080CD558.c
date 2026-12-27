#include "types.h"
#define NULL 0

struct S { u32 a:8; u32 b:24; }; void func_080CD558(struct S *out) { struct S v = *(struct S *)0x08117838; v.a += 0x78; *out = v; }
