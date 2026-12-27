#include "types.h"
#define NULL 0

extern u8 func_0800F190();
extern int func_0800F77C();
extern int func_0800C048();
extern int func_0800B68C();
int func_0804E17C(int param_1, u32 param_2) {
    int *p = (int *)(param_1 + 0x350);
    int v;
    if (func_0800F190(*p + 0x1c2c) || func_0800F77C(*p + 0x1c38) != 0 || ((v = func_0800C048(*p + 500)) != 0 && func_0800B68C(v, param_2) != 0)) {
        return 1;
    }
    return 0;
}
