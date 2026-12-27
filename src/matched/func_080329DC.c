#include "types.h"
#define NULL 0

long long func_080329DC(s16 *arg0, int arg1) {
    int val = *(s16 *)(arg1 + 10);
    int val2 = *(s16 *)(arg1 + 0xe);
    *arg0 = val - 7;
    arg0[1] = val2 - 10;
    arg0[2] = val + 7;
    arg0[3] = val2 + 4;
}
