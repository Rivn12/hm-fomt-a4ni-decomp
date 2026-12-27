#include "types.h"
#ifndef __cplusplus
typedef u32 bool;
#define true 1
#define false 0
#endif
#define NULL 0

struct Entry9AAD4 {
    u16 id;
    u8 pad[0x11];
    u8 b0:4;
    s8 flg:1;
};
int func_0809AAD4(int param_1) {
    struct Entry9AAD4 *e = (struct Entry9AAD4 *)param_1;
    int base;
    int res = 0;
    int i;
    
    base = (int)e;
    for (i = 0; i < *(u8 *)(base + 0xa06); i++) {
        if (e->id <= 0xab && e->flg < 0) {
            res++;
        }
        e++;
    }
    return res;
}
