#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
extern u32 func_080D3918();
u32 func_08014164(int arg0,u32 arg1,u8 arg2) {
  int *mem_ptr;
  int val;
  int val2;
  val2 = *(int *)(arg0 + 4);
  mem_ptr = *(int **)(val2 + 0xa8);
  val = func_080D3914(mem_ptr,0,*(u32 *)(*mem_ptr + 0x40));
  func_080D3918(val,arg1,arg2,*(u32 *)(*(int *)(val + 0x14) + 0x5c));
  *(u32 *)(val2 + 0x9c) = 0x19;
  return 1;
}
