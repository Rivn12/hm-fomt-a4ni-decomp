#include "types.h"
#define NULL 0

void func_080D0ABC(void) { u16 v = *(volatile u16 *)0x04000208; *(volatile u16 *)0x04000208 = 0; *(volatile u16 *)0x04000200 |= 0x80; *(volatile u16 *)0x04000208 = v; }
