#include "types.h"
#define NULL 0

struct S { u8 pad[0x14]; u16 a:6; u16 b:3; }; int func_0809ECE0(struct S *s) { return (s->a << 26) != 0 && s->b == 0; }
