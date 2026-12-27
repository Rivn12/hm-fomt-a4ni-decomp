#include "types.h"
#define NULL 0

struct S { u8 pad[0x85C]; u32 arr[16]; }; extern u16 g_0810789A[]; u16 func_080B39F4(struct S *a, int b) { return g_0810789A[a->arr[b]]; }
