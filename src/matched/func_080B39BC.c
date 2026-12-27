#include "types.h"
#define NULL 0

struct S { u8 pad[0x87 << 4]; u32 arr[16]; }; extern u16 g_0810788A[]; u16 func_080B39BC(struct S *a, int b) { return g_0810788A[a->arr[b]]; }
