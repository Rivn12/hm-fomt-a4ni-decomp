#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_08009744(u8 *arg0,u8 arg1,u8 arg2) {
  u8 *mem_ptr;
  u8 *mem_ptr2;
  arg0[1] = arg1 & 0x7f;
  *arg0 = arg1 & 0x7f;
  arg0[3] = arg2 & 0x1f;
  arg0[2] = arg2 & 0x1f;
  mem_ptr = arg0 + 4;
  mem_ptr2 = arg0 + 0x00000404;
  do {
    mem_ptr[1] = 2;
    mem_ptr = mem_ptr + 8;
  } while (mem_ptr != mem_ptr2);
  return arg0;
}
