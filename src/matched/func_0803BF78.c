#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u32 p0, a, b; u8 c, d, e, f; };
extern void func_0803BDFC();
extern u32 func_080005D4();
extern u32 func_080E0A94();
struct S *func_0803BF78(struct S *p, u32 param_2, u32 param_3, u32 param_4, u32 param_5, u32 param_6) {
    register u8 z;
    func_0803BDFC(p, 0, 0x88, 0xf0, 0x18, param_2, param_3, param_4, param_5);
    p->a = 0x080E77A4;
    p->b = func_080E0A94(func_080005D4(0x41c));
    z = 0;
    
    p->c = param_6;
    p->d = z;
    p->e = 1;
    p->f = 1;
    return p;
}
