#include "types.h"
#define NULL 0

struct S { u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; }; void func_080114F8(struct S *a) { a->b0 = 0; a->b1 = 1; a->b2 = 1; a->b3 = 1; }
