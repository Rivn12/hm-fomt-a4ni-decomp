#include "types.h"
#define NULL 0

struct S {
    u8 pad[0x84];
    u8 a;
    u8 pad2;
    u8 b;
    u8 c;
    u8 pad3[2];
    u8 d:2;
};
extern void func_0805E860();
void func_08032AB4(struct S *p, u32 param_2, u8 param_3) {
    func_0805E860((u8 *)p + 0x70, param_2);
    p->a = 1;
    p->b = 0;
    p->c = 1;
    p->d = param_3 != 0 ? 2 : 1;
}
