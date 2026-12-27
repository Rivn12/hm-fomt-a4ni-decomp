#include "types.h"
typedef struct S S;
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u32 f0, f4, f8; u8 fc; };
void func_08094560(S *s, int x) {
    switch (x) {
    case 2:
        s->fc = 1;
        break;
    case 3:
        s->fc = 0;
        break;
    default:
        return;
    }
    s->f8 = 0x0810098C;
}
