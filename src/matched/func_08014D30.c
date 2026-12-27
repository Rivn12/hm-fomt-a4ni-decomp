#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08009C54();
extern u32 func_080D3914();
void func_08014D30(int arg0,int arg1) {
  int *mem_ptr;
  int val;
  val = *(int *)(arg0 + 4);
  if (arg1 == 0) {
    mem_ptr = *(int **)(val + 0xa8);
    func_080D3914(mem_ptr,0x2c,*(u32 *)(*mem_ptr + 0x3c));
    func_08009C54(*(int *)(val + 0x8c) + 0x14);
  }
}
