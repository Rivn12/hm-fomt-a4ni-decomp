#include "types.h"
#define NULL 0

void func_08000608(void *); void func_080E581C(u32 *a, int b) { a[1] = 0x080E8594; *(u32 *)0x03000414 = a[0]; if (b & 1) func_08000608(a); }
