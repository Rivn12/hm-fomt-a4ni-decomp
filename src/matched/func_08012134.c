#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
u32 func_08012134(int arg0,u32 arg1) {
  int *mem_ptr;
  int val;
  u32 val2;
  mem_ptr = *(int **)(*(int *)(arg0 + 4) + 0xa8);
  val = func_080D3914(mem_ptr,arg1,*(u32 *)(*mem_ptr + 0x40));
  val2 = 0x234;
  if (val != 0) {
    val2 = (u32)*(u16 *)(val + 4);
  }
  return val2;
}
