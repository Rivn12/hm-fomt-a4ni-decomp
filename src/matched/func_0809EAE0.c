#include "types.h"
#define NULL 0

struct S { u8 pad[0x26]; u8 b:1; }; int func_0809EAE0(struct S *a) { return a->b; }
