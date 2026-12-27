#include "types.h"
#define NULL 0

extern int func_080D3914();
extern u8 func_080D3910();
void func_08016CEC(int param_1, u32 param_2) {
    int **pp = (int **)(*(int *)(param_1 + 4) + 0xa8);
    int res;
    func_080D3914(*pp, param_2, *(u32 *)(**pp + 0x38));
    res = func_080D3914(*pp, param_2, *(u32 *)(**pp + 0x40));
    if (res != 0 && !func_080D3910(res, *(u32 *)(*(int *)(res + 0x14) + 0x28))) {
        func_080D3910(res, *(u32 *)(*(int *)(res + 0x14) + 0x20));
    }
}
