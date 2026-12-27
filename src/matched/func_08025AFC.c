#include "types.h"
typedef struct S S;
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct S { u32 f0; u16 f4; };
bool func_08025AFC(S const *s) {
    int v = s->f4;
    if (v <= 8)
        return true;
    return false;
}
