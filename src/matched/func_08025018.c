#include "types.h"
#define NULL 0

extern void func_0802F0EC();
extern u16 func_0802D158();
extern void func_080321B0();
extern void func_0803242C();
void func_08025018(int param_1, u32 param_2) {
    u16 sVar1;
    *(u8 *)(param_1 + 0xc1) = 0;
    if (*(u8 *)(param_1 + 0xc2) == 0) {
        if (*(u8 *)(param_1 + 0xc0) != 0) {
            func_0802F0EC(param_1, 0, 0);
            sVar1 = func_0802D158(param_1);
            if (*(u16 *)(param_1 + 0x22) != sVar1) {
                func_080321B0(param_1, sVar1);
            }
        }
        func_0803242C(param_1, param_2);
    }
}
