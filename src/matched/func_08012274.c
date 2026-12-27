#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08032384();
extern u32 func_080D3914();
void func_08012274(int arg0,u32 arg1,u32 arg2,u32 arg3) {
  int *mem_ptr;
  int val;
  mem_ptr = *(int **)(*(int *)(arg0 + 4) + 0xa8);
  val = func_080D3914(mem_ptr,arg1,*(u32 *)(*mem_ptr + 0x40));
  if (val != 0) {
    func_08032384(val,arg2,(-arg3 | arg3) >> 0x1f);
  }
}
