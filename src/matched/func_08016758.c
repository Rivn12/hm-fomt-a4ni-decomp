#include "types.h"
#define NULL 0

extern u16 func_080D3910();
extern void func_08008B88();
void func_08016758(int arg0) {
    int p = *(int *)(arg0 + 4);
    int dst = p + 0xbc;
    int *obj = *(int **)(p + 0xa8);
    u16 v = func_080D3910(obj, *(u32 *)(*obj + 0x148));
    func_08008B88(dst, v);
}
