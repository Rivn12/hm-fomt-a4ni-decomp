#include "types.h"
#define NULL 0

struct S {
    u32 a;
    u8 b0:1;
    u8 b1:1;
    u32 c;
    u8 pad1[0xfc - 0xc];
    u32 d;
    u8 pad2[0x120 - 0x100];
    u32 e0, e1, e2, e3;
};
extern void func_0809AE6C();
struct S *func_0809AB8C(struct S *p) {
    p->a = 500;
    p->b0 = 0;
    p->b1 = 0;
    p->c = 0;
    p->d = 0;
    p->e0 = 0;
    p->e1 = 0;
    p->e2 = 0;
    p->e3 = 0;
    func_0809AE6C(p);
    return p;
}
