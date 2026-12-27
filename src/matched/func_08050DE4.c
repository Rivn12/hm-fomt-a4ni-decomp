#include "types.h"
#define NULL 0

u8 func_08050DE4(u8 **arg0) {
    u8 *p = *arg0;
    u8 r = p[13];
    p[13] = 1;
    return r;
}
