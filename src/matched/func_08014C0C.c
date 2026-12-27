#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
extern u32 func_080D3918();
void func_08014C0C(int arg0,u32 arg1,u32 arg2) {
  int *mem_ptr;
  int val;
  mem_ptr = *(int **)(*(int *)(arg0 + 4) + 0xa8);
  val = func_080D3914(mem_ptr,0,*(u32 *)(*mem_ptr + 0x40));
  func_080D3918(val,arg1,arg2,*(u32 *)(*(int *)(val + 0x14) + 100));
}
