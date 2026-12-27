#include "types.h"
#define NULL 0

extern int func_080D3914();
extern u8 func_080D3910();
void func_08016F60(int param_1) {
    int p = *(int *)(param_1 + 4);
    u32 i = 0x2e;
    int **pp = (int **)(p + 0xa8);
    do {
        int res = func_080D3914(*pp, i, *(u32 *)(**pp + 0x40));
        if (res != 0 && func_080D3910(res, *(u32 *)(*(int *)(res + 0x14) + 0x5c))) {
            func_080D3910(res, *(u32 *)(*(int *)(res + 0x14) + 0x7c));
        }
        i++;
    } while (i <= 0x45);
}
