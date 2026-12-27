#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

u32 func_08033914(u32 a) {
    u32 c = 0xc0 << 9;
    return (((a + 1) * c) >> 8) + (0x80 << 8);
}
