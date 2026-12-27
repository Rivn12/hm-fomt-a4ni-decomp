#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

u32 *func_080D770C(u32 *param_1, int param_2, u32 param_3) {
    u32 *base = param_1;
    int off = (param_2 << 3) - 8;
    u32 *p;
    
    p = (u32 *)((int)base + off);
    *p = param_3;
    while (p != base) {
        u32 prev = (u32)p;
        p -= 2;
        *p = prev;
    }
    return p;
}
