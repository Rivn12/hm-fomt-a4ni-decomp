#include "types.h"
#define NULL 0

void func_080D0AE0(void) {
    volatile u16 *ime_ptr = (volatile u16 *)0x04000208;
    u16 ime = *ime_ptr;
    *ime_ptr = 0;
    *(volatile u16 *)0x04000200 &= 0xFF7F;
    *(volatile u16 *)0x04000202 = 0x80;
    *ime_ptr = ime;
}
