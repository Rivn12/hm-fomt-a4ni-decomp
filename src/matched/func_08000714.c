#include "types.h"
typedef struct S S;
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u32 a; u8 b; };
u32 func_080D100C(u32, u32);
u32 func_08000714(S *s, u32 v) {
    return func_080D100C((s->b & 3) + 3, v);
}
