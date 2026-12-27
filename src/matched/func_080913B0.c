#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

int func_0800DB30(u8 const *);
bool func_080913B0(void *a, u8 b) {
    if (func_0800DB30(&b) <= 0x2f && (func_0800DB30(&b) & 7) == 5)
        return true;
    return false;
}
