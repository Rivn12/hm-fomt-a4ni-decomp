#include "types.h"
#define NULL 0

extern void func_080D3B28();
u8 *func_080DE240(u8 *arg0) {
    u8 buf[32];
    buf[0] = 0;
    *arg0 = 0;
    func_080D3B28(arg0 + 4, buf);
    return arg0;
}
