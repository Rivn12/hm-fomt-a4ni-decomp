#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800C570();
void func_0800C9B8(int arg0,u32 arg1) {
  u32 val;
  s16 *mem_ptr;
  val = func_0800C570();
  if (arg1 < val) {
    mem_ptr = (u16 *)(arg0 + arg1 * 8 + 0x198);
    *mem_ptr = (u16)0xFFFFFC00 & *mem_ptr | 0x234;
  }
}
