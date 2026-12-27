#include "types.h"
#define NULL 0

extern void func_08000608();
extern void func_080D3914();
void func_080E4510(int arg0, u32 arg1) {
    int val;
    *(u32 *)(arg0 + 0x14) = 0x080E6250;
    val = *(int *)(arg0 + 0x10);
    if (val != 0) {
        func_080D3914(val, 3, *(u32 *)(*(int *)(val + 4) + 8));
    }
    if ((arg1 & 1) != 0) {
        func_08000608(arg0);
    }
}
