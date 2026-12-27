#include "types.h"
#define NULL 0

extern void func_080A19EC();
extern void func_0803211C();
extern u32 func_08037A38();
extern void func_080321B0();
void func_08037A04(int arg0) {
    u8 buf[8];
    u32 v;
    func_080A19EC(buf);
    func_0803211C(arg0, buf);
    v = func_08037A38(arg0, 0);
    if (*(u16 *)(arg0 + 0x22) != v) {
        func_080321B0(arg0, v);
    }
}
