#include "types.h"
#define NULL 0

void func_08009940(int arg0, u32 *arg1) {
    u32 *p = (u32 *)*arg1;
    if (p != 0) {
        *p = arg1[1];
        *(u32 **)arg1[1] = p;
    }
    **(u32 ***)(arg0 + 0x10) = arg1;
    *arg1 = *(u32 *)(arg0 + 0x10);
    arg1[1] = arg0 + 0x10;
    *(u32 **)(arg0 + 0x10) = arg1 + 1;
}
