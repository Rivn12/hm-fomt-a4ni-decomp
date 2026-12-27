#include "types.h"
#define NULL 0

void func_08037244(u8 *arg0, u32 *arg1) {
    u32 b = arg1[1];
    u32 a = arg1[0];
    *(u32 *)(arg0 + 52) = a;
    *(u32 *)(arg0 + 56) = b;
}
