#include "types.h"
#define NULL 0

void func_08039F90(u8 *, u32, u32, u32, int, int, int, int);
void func_080DDC48(u8 *a, u32 b, u32 c, u32 d) {
    func_08039F90(a, b, c, d, *(s16 *)(a + 0x54), *(s16 *)(a + 0x56), *(int *)(a + 0x68) >> 16, 2);
}
