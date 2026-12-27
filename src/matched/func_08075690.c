#include "types.h"
#define NULL 0

struct S { u32 x, y; }; extern struct S g_080FC024[]; void func_08075334(u32, u32, u32, u32, u32); void func_08075690(u32 a, u32 b, u32 c, int d) { struct S *p = &g_080FC024[d]; func_08075334(a, b, c, p->x, p->y); }
