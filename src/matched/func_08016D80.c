#include "types.h"
#define NULL 0

struct S { u8 a; u32 b; }; void func_08016D80(void) { struct S *p = (struct S *)(*(u8 **)0x0300040C + (0xdb << 2)); p->a = 0; p->b = 0x8d << 2; }
