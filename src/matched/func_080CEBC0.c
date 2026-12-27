#include "types.h"
#define NULL 0

extern void func_080CE510();
int func_080CEBC0(int param_1) {
    int *p = (int *)(param_1 + 0xbc);
    if (*p != 0) {
        (*p)--;
    } else {
        *p = 7;
    }
    func_080CE510(param_1, *(int *)(param_1 + 0xbc) + 1, 0x0600F0F6, 0x20, 0, 0x20);
    return *(int *)(param_1 + 0xbc);
}
