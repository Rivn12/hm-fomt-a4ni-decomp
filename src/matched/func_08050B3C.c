#include "types.h"
#define NULL 0

struct S { u8 pad[0x1dc]; u8 b0:1; }; void func_08050B3C(struct S *a) { a->b0 = 0; }
