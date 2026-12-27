#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_080D6D98();
/* paridad 97.7% preset agbcc_O2 */
u32 func_08007128(u32 arg0) {
  int *mem_ptr;
  u32 *mem_ptr2;
  u32 val;
  int val2;
  mem_ptr = 0x03000404;
  if (*(u32 *)0x03000404 == 0) {
    mem_ptr2 = (u32 *)func_080005D4(0x54);
    val = func_080D6D98(mem_ptr2 + 1,0x10,0);
    *mem_ptr2 = val;
    mem_ptr2[0x11] = 0;
    *(u16 *)(mem_ptr2 + 0x12) = 0;
    mem_ptr2[0x13] = 0;
    *(u8 *)(mem_ptr2 + 0x14) = 0;
    *(u8 *)((int)mem_ptr2 + 0x51) = 0;
    mem_ptr2[0x11] = 0;
    *mem_ptr = (int)mem_ptr2;
  }
  val2 = *mem_ptr;
  *(int *)(val2 + 0x4c) = *(int *)(val2 + 0x4c) + 1;
  return arg0;
}
