#include "types.h"
#define NULL 0

struct S { u8 p[3]; u8 a:2; u8 b:3; }; void func_080A03A4(struct S *p, u32 v) { p->b = v; }
