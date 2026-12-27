#include "types.h"
#define NULL 0

struct S { u8 pad[0x14]; u8 a:4; u8 b:4; u8 c:1; u8 d:1; }; void func_0809EBD4(struct S *s) { s->a = 0; s->c = 0; }
