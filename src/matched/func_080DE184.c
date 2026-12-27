#include "types.h"
#define NULL 0

extern void func_080D3910();
void func_080DE184(int param_1) {
    int *p = (int *)(param_1 + 0xc);
    int *end = (int *)(*(int *)(param_1 + 8) * 4 + param_1 + 0xc);
    for (; p != end; p++) {
        int v = *p;
        if (v != 0) {
            func_080D3910(v, *(u32 *)(*(int *)(v + 0x4c) + 0xc));
        }
    }
}
