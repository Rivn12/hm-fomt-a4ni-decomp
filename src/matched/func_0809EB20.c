#include "types.h"
#define NULL 0

extern u32 func_080D3B78();
extern void func_080D3994();
void func_0809EB20(u8 *arg0, u8 *arg1) {
    u32 len;
    u8 *dst = arg0 + 0x14;
    len = func_080D3B78(arg1);
    if (len > 0xc) {
        len = 0xc;
    }
    func_080D3994(dst, arg1, len);
    dst[len] = 0;
}
