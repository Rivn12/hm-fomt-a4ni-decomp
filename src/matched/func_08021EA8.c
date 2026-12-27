#include "types.h"
#define NULL 0

extern int func_080D3914();
extern u8 func_080D3910();
extern void func_0803242C();
void func_08021EA8(int *param_1, u32 param_2) {
    if (*(u8 *)((int)param_1 + 0x3e) != 0) {
        int v = func_080D3914((int *)*param_1, 0, *(u32 *)(*(int *)*param_1 + 0x40));
        if (func_080D3910(v, *(u32 *)(*(int *)(v + 0x14) + 0xa0))) {
            return;
        }
    }
    func_0803242C(param_1, param_2);
}
