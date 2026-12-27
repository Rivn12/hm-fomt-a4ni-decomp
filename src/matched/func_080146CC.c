#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800C994();
extern u32 func_080D3914();
void func_080146CC(int arg0,u32 arg1) {
  int *mem_ptr;
  int val;
  val = *(int *)(arg0 + 4);
  func_0800C994(*(int *)(val + 0x8c) + 0x410,arg1);
  mem_ptr = *(int **)(val + 0xa8);
  func_080D3914(mem_ptr,arg1,*(u32 *)(*mem_ptr + 0xac));
}
