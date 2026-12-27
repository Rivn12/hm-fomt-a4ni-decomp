#include "types.h"
#define NULL 0

extern void func_080224E4();
extern void func_080D3910();
void func_08022488(int param_1) {
    int p;
    func_080224E4(param_1);
    *(u8 *)(param_1 + 0x30) = 0;
    if (*(u16 *)(param_1 + 0x24) != 0) {
        *(u16 *)(param_1 + 0x24) -= 1;
    } else {
        *(u16 *)(param_1 + 0x24) = *(u16 *)(param_1 + 0x26);
    }
    p = *(int *)(param_1 + 0x10);
    if (p != 0) {
        func_080D3910(p, *(u32 *)(*(int *)(p + 4) + 0xc));
    }
}
