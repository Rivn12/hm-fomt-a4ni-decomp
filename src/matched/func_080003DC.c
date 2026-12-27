#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

u32 func_080003DC(u32 arg0, u32 arg1) {
    u32 c;
    c = 0x3FEC;
    return arg1 * c + 40;
}
