#include "types.h"
#define NULL 0

extern void func_080D3914();
extern void func_08007C28();
extern void func_080079E8();
extern void func_08000608();
void func_080A47B4(u32 *param_1, int param_2) {
    u32 i;
    u32 *sub;
    param_1[9] = 0x080E82D8;
    i = 0;
    if (i < param_1[4]) {
        u8 *p = (u8 *)(param_1 + 5);
        do {
            int *obj = (int *)param_1[0];
            int vtbl = *obj;
            func_080D3914(obj, *p, *(u32 *)(vtbl + 0x4c));
            p++;
            i++;
        } while (i < param_1[4]);
    }
    sub = param_1 + 1;
    func_08007C28(sub, sub[1]);
    func_080079E8(sub, 2);
    if (param_2 & 1) {
        func_08000608(param_1);
    }
}
