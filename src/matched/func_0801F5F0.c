#include "types.h"
#define NULL 0

extern void func_0800C1A0();
extern void func_0801F3E4();
void func_0801F5F0(int param_1, u32 param_2) {
    func_0800C1A0(*(int *)(param_1 + 0x1038) + 500, param_2);
    func_0801F3E4(param_1);
}
