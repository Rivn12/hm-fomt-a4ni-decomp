#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

extern void func_080D05DC();
void func_080D0644(u32 param_1, u32 param_2) {
    u8 **pp = (u8 **)0x03000420;
    u8 *p;
    register u32 v1;
    register u32 v2;
    register u32 v3;
    (*pp)[0x28] = param_1;
    p = *pp;
    
    v1 = param_1 >> 8;
    
    p[0x29] = v1;
    p = *pp;
    
    v2 = param_1 >> 16;
    
    p[0x2a] = v2;
    p = *pp;
    
    v3 = param_1 >> 24;
    
    p[0x2b] = v3;
    *(u32 *)(*pp + 0x30) = param_2;
    func_080D05DC();
}
