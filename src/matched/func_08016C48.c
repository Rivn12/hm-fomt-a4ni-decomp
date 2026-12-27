#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080387C8();
extern u32 func_080D3914();
void func_08016C48(int arg0) {
  int *mem_ptr;
  int val;
  val = *(int *)(arg0 + 4);
  mem_ptr = *(int **)(val + 0xa8);
  func_080D3914(mem_ptr,0x5d,*(u32 *)(*mem_ptr + 0x40));
  func_080387C8();
  *(u32 *)(val + 0x9c) = 0x1c;
}
