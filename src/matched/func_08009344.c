#include "types.h"
#define NULL 0

u32 func_08009344(u32 **arg0, u32 arg1) {
    u32 *p = *arg0;
    u32 old = *p;
    *p = arg1;
    return old;
}
