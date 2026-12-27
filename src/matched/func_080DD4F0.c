#include "types.h"
#define NULL 0

struct B { u8 f:4; u32 x; u16 y, z; };
void func_080DD4F0(u8 *arg0, struct B *arg1) {
    arg1->f = 10;
    arg1->x = *(u32 *)(arg0 + 0x50);
    arg1->y = *(u16 *)(arg0 + 0x54);
    arg1->z = *(u16 *)(arg0 + 0x56);
}
