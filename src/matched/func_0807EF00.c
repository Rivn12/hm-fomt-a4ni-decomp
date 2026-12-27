#include "types.h"
#define NULL 0

void func_0807EF00(u32 *arg0, u8 *arg1) {
    u32 *p = (u32 *)(arg1 + 0x6AC);
    u32 v = *p;
    *p = 0;
    *arg0 = v;
}
