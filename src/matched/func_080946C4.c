#include "types.h"
typedef struct S S;
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u32 f0, f4, f8, fc, f10; };
void func_080946C4(S *s, int x) {
    switch (x) {
    case 2:
        s->f8 = 0x081008EC;
        break;
    case 3:
        s->f10 = 1;
        s->f8 = 0x081009DC;
        break;
    }
}
