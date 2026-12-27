#include "types.h"
#define NULL 0

extern u32 func_080D3B78();
extern void func_080D3994();
extern void func_080D3B28();
struct Item20 { u8 d[0x14]; };
extern struct Item20 g_080FB000[];
u8 *func_080E1844(u8 *arg0, int arg1, int arg2) {
    u8 buf[32];
    if (arg2 == 0xff) {
        struct Item20 *src = &g_080FB000[*(int *)(arg1 + 4)];
        u32 len = func_080D3B78(src);
        if (len > 0x1f) {
            len = 0x1f;
        }
        func_080D3994(buf, src, len);
        buf[len] = 0;
        *arg0 = 1;
        func_080D3B28(arg0 + 4, buf);
    } else {
        buf[0] = 0;
        *arg0 = 0;
        func_080D3B28(arg0 + 4, buf);
    }
    return arg0;
}
