#include "types.h"
#define NULL 0

struct S { u8 pad[0x24]; int m; u8 pad2[2]; u8 b:7; }; int func_08022950(struct S **a) { struct S *p = a[13]; switch (p->m) { case 0: return *(u8 *)((u8 *)p + 0x2a); case 1: return p->b != 0 ? 4 : 1; default: return 0; } }
