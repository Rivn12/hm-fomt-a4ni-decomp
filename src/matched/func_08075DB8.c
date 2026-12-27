#include "types.h"
typedef struct S S;
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u16 f0, f2, f4; u16 f6; u16 f8; s16 fa; };
void func_08075C88(void *, s16);
void func_08075DB8(S *a, s16 b) {
    a->f6 = 0xFFFF;
    a->fa = -1;
    func_08075C88(a, b);
}
