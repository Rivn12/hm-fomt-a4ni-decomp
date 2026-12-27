#include "types.h"
typedef struct S S;
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u8 pad[0x14]; u16 f14; u8 f16; };
void func_0809E2D4(void *);
S *func_0809EE8C(S *s) {
    func_0809E2D4(s);
    s->f14 = 0;
    s->f16 = 0;
    return s;
}
