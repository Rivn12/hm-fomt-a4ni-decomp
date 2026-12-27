#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0800BCB0(int arg0,int arg1) {
  u32 val;
  u32 *mem_ptr;
  val = arg1 - 0x4d;
  if (val < 0x3c) {
    mem_ptr = (u32 *)(arg0 + (val >> 5) * 4);
    *mem_ptr = *mem_ptr | 1 << (val & 0x1f);
  }
}
