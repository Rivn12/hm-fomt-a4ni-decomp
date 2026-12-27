#include "types.h"
#define NULL 0

struct S { u8 pad[0x26]; u8 b:1; }; void func_0809EAEC(struct S *a) { a->b = 1; }
