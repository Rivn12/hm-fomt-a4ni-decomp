#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080387EC();
extern u32 func_080D3914();
void func_08016C6C(int arg0) {
  int *mem_ptr;
  mem_ptr = *(int **)(*(int *)(arg0 + 4) + 0xa8);
  func_080D3914(mem_ptr,0x5d,*(u32 *)(*mem_ptr + 0x40));
  func_080387EC();
}
