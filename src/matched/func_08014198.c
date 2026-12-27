#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
extern u32 func_080D3914();
u32 func_08014198(int arg0) {
  int *mem_ptr;
  int val;
  int val2;
  val2 = *(int *)(arg0 + 4);
  mem_ptr = *(int **)(val2 + 0xa8);
  val = func_080D3914(mem_ptr,0,*(u32 *)(*mem_ptr + 0x40));
  func_080D3910(val,*(u32 *)(*(int *)(val + 0x14) + 0x60));
  *(u32 *)(val2 + 0x9c) = 0x19;
  return 1;
}
