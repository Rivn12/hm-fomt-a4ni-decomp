#include "types.h"
#define NULL 0

void func_080AC85C(void *, int); void func_08000608(void *); void func_080E44B8(u32 *a, int b) { func_080AC85C(a + 1, 2); *a = 0x080E61A0; if (b & 1) func_08000608(a); }
