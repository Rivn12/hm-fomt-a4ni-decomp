#include "types.h"
#define NULL 0

struct S { u8 pad[0x14]; u8 a:4; u8 b:3; }; int func_0809EB70(struct S *s) { return (s->a << 28) != 0 && s->b == 0; }
