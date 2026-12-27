#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_08009968(u32 arg0,u32 *arg1) {
  u32 *mem_ptr;
  mem_ptr = (u32 *)*arg1;
  if (mem_ptr != (u32 *)0x0) {
    *mem_ptr = arg1[1];
    *(u32 **)arg1[1] = mem_ptr;
    *arg1 = 0;
    arg1[1] = 0;
  }
}
