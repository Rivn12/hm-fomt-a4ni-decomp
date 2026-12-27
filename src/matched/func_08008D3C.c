#include "types.h"
#define NULL 0

struct S { u32 a; u8 b; }; extern struct S g_0813ABF0[]; void func_08008B54(u32 *, u8); u32 func_08008D3C(u16 i) { u32 x; func_08008B54(&x, g_0813ABF0[i].b); return x; }
