#include "types.h"
#define NULL 0

u32 func_080390D0(int *arg0) {
    int v = arg0[4];
    return ((u32)(-v | v)) >> 31;
}
