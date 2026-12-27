#include "types.h"
#define NULL 0

extern u16 func_08009158();
int func_08009190(u16 *arg0) {
    u16 v = *arg0;
    arg0[2] = func_08009158(arg0) & ~v;
}
