#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0803B4B0(u32 *arg0,u32 arg1) {
  u32 *mem_ptr;
  int val;
  *arg0 = 0x080E76E8;
  arg0[1] = arg1;
  mem_ptr = arg0 + 2;
  val = 3;
  do {
    *(u8 *)mem_ptr = 0;
    mem_ptr = mem_ptr + 6;
    val = val + -1;
  } while (val != -1);
  return arg0;
}
