#include "types.h"
#define NULL 0

struct Entry { int a; int b; };
extern struct Entry g_0813ABF0[];
extern void func_080D2A0C();
void func_08008B88(int **param_1, u16 param_2) {
    int p = g_0813ABF0[param_2].a;
    int *q = *param_1;
    if (*q != p || q[1] < 0) {
        func_080D2A0C(q, p);
    }
}
