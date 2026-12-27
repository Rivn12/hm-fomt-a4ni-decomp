#include "types.h"
#define NULL 0

void func_080099D4(u32 **a, u32 **b) { u32 *x = a[3], *y = b[3], *p, *q, u, v; a[3] = y; b[3] = x; p = a[4]; q = b[4]; u = *p; v = *q; *p = v; *q = u; }
