#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
extern u32 func_080D7F9C();
void func_08012064(int arg0,u32 arg1,u32 arg2,u32 arg3,
             u32 arg4) {
  int *mem_ptr;
  u32 val;
  int val2;
  val2 = *(int *)(arg0 + 4);
  mem_ptr = *(int **)(val2 + 0xa8);
  val = func_080D3910(mem_ptr,*(u32 *)(*mem_ptr + 0x14));
  func_080D7F9C(val2,arg1,val,arg2,arg3,arg4);
}
