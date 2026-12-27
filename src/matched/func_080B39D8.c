#include "types.h"
#define NULL 0

struct S { u8 pad[0x848]; u32 arr[16]; }; extern u16 g_08107890[]; u16 func_080B39D8(struct S *a, int b) { return g_08107890[a->arr[b]]; }
