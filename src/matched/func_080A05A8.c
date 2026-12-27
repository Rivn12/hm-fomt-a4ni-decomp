#include "types.h"
#define NULL 0

u8 *func_080A05A8(u8 *arg0, u32 arg1) {
    switch (arg1) {
    default:
    case 0: return arg0 + 48;
    case 1: return arg0 + 56;
    case 2: return arg0 + 64;
    }
}
