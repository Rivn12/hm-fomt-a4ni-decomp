#include "types.h"
#define NULL 0

struct S { u8 pad[11]; u16 x:7; u16 y:8; }; int func_0803BE9C(struct S **a) { return (*a)->y; }
