#include "types.h"
#define NULL 0

extern void func_080073E0();
extern void func_08007184();
extern void func_080D0260();
extern void func_08000608();
void func_08007714(u32 **param_1, int param_2) {
    u32 *p = *param_1;
    if (p != 0) {
        u32 *q = p;
        u32 end = q[1];
        u32 cur = q[0];
        for (; cur != end; cur += 8) {
            func_080073E0(cur, *(u32 *)(cur + 4));
            func_08007184(cur, 2);
        }
        if (q[0] != 0) {
            func_080D0260(q[0]);
        }
        func_08000608(q);
    }
    if (param_2 & 1) {
        func_08000608(param_1);
    }
}
