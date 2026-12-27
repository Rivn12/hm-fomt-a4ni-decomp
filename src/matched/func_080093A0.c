#include "types.h"
#define NULL 0

s16 func_080093A0(s16 **arg0, s16 arg1) {
    s16 *p = *arg0;
    s16 old = p[2];
    p[2] = arg1;
    return old;
}
