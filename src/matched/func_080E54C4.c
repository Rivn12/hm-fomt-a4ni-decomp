#include "types.h"
#define NULL 0

extern void func_080D0260();
void func_080E54C4(u32 arg0, int arg1) {
    if (arg1 != 0) {
        do {
            int next;
            func_080E54C4(arg0, *(u32 *)(arg1 + 0xc));
            next = *(int *)(arg1 + 8);
            if (arg1 != 0) {
                func_080D0260(arg1);
            }
            arg1 = next;
        } while (arg1 != 0);
    }
}
