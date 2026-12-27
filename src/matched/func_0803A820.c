#include "types.h"
#define NULL 0

int func_0803A820(u8 *a) { u8 *p = a + 0x30; int r = 0; if (*(u16 *)(p + 0xe) != 0) r = ((u32)(-(*(s16 *)(p + 0x10)) | *(s16 *)(p + 0x10))) >> 31; return r; }
