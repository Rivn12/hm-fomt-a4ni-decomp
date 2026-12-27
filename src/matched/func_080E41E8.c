#include "types.h"
#define NULL 0

extern void func_080007EC();
extern void func_080D3914();
void func_080E41E8(int arg0, u32 arg1) {
    int *mem_ptr = *(int **)(arg0 + 4);
    if (mem_ptr != 0) {
        func_080D3914(mem_ptr, 3, *(u32 *)(*mem_ptr + 8));
    }
    func_080007EC(arg0, arg1);
}
