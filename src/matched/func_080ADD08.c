#include "types.h"
#define NULL 0

struct S { u32 x[8]; }; struct S *func_080ADD08(struct S *a, struct S **b) { *a = **b; return a; }
