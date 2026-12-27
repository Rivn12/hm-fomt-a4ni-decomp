#include "types.h"
#define NULL 0

struct Elem { u32 p0, a, p2, b; u32 rest[12]; }; struct S { u8 pad[0x68]; struct Elem e[4]; }; u32 func_080D11E4(void); void func_080B9F38(struct S *s, u8 i) { u32 v; s->e[i].a = 4; v = (func_080D11E4() & 0xFFFF) >> 14; s->e[i].b = v; }
