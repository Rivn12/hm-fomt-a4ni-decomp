#include "types.h"
#define NULL 0

struct S { u8 pad[0x1f0]; u8 b0:1; }; void func_08050C18(struct S *a) { a->b0 = 0; }
