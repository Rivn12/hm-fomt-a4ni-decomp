#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

extern void func_080CE19C();
extern u32 func_0800C048();
int func_080882AC(int param_1, u32 param_2) {
    register u32 z;
    register u8 *p98;
    u32 *pfc;
    u32 *p104;
    int sub;
    func_080CE19C(param_1, param_2);
    *(u32 *)(param_1 + 4) = 0x080E7D4C;
    p98 = (u8 *)(param_1 + 0x98);
    
    z = 0;
    *p98 = z;
    pfc = (u32 *)(param_1 + 0xfc);
    sub = *(int *)(param_1 + 8);
    *pfc = sub + 0x1c2c;
    *(u32 *)(param_1 + 0x100) = sub + 0x1c38;
    p104 = (u32 *)(param_1 + 0x104);
    *p104 = func_0800C048(sub + 500);
    *(u32 *)(param_1 + 0x108) = z;
    return param_1;
}
