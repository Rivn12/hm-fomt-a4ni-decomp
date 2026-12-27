#include "types.h"
#define NULL 0

u32 func_0809D418(u32 param_1, u32 param_2) {
    u32 res = 0;
    u32 v;
    if (param_2 != 0) {
        if (param_2 <= 9) {
            res = 1;
        } else if (param_2 <= 99) {
            res = 2;
            for (v = 20; v <= 99 && param_2 >= v; v += 20) {
                res++;
            }
        } else if (param_2 == 100) {
            res = 7;
        } else if (param_2 <= 249) {
            res = 8;
            for (v = 130; v <= 249 && param_2 >= v; v += 30) {
                res++;
            }
        } else {
            res = 14;
            if (param_2 <= 254) {
                res = 13;
            }
        }
    }
    return res;
}
