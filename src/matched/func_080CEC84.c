#include "types.h"
#define NULL 0

struct Sub { s32 flg:3; };
struct Pair { u8 a, b; };
extern struct Sub func_0805E8F0();
extern void func_080CE120();
void func_080CEC84(int param_1, u32 param_2, u32 param_3) {
    struct Pair buf;
    u32 p0;
    *(u8 *)(param_1 + 0x84) = 1;
    *(u8 *)(param_1 + 0x68) = 1;
    do {
    } while (func_0805E8F0(param_1 + 0x38).flg >= 0);
    p0 = *(u32 *)param_1;
    func_080CE120(&buf, p0, param_2);
    *(u16 *)(param_1 + 0x34) = buf.a + 8;
    *(u16 *)(param_1 + 0x36) = buf.b;
    *(u32 *)(param_1 + 0x7c) = param_2;
    *(u32 *)(param_1 + 0x80) = param_3;
}
