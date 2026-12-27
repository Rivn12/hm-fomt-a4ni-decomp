#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
void func_080142B8(int arg0,u32 arg1) {
  int *mem_ptr;
  mem_ptr = *(int **)(*(int *)(arg0 + 4) + 0xa8);
  func_080D3914(mem_ptr,arg1,*(u32 *)(*mem_ptr + 0x118));
}
