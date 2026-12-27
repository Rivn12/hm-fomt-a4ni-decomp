#include "types.h"
#define NULL 0

struct S { u32 a, b; u8 c; }; void func_08011544(struct S *p) { p->b = p->a; p->c = 2; }
