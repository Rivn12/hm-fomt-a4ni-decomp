#include "types.h"
#define NULL 0

extern void func_0800DF50();
extern u32 func_0800DF58();
extern u32 func_080D3B78();
extern void func_080D3994();
extern void func_080D3B28();
u8 *func_080E118C(u8 *arg0, int arg1, int arg2) {
    u8 buf[32];
    u8 tmp[4];
    if (arg2 == 0xff) {
        u32 str_ptr;
        u32 len;
        func_0800DF50(tmp, *(u16 *)(arg1 + 4));
        str_ptr = func_0800DF58(tmp);
        len = func_080D3B78(str_ptr);
        if (len > 0x1f) {
            len = 0x1f;
        }
        func_080D3994(buf, str_ptr, len);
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
