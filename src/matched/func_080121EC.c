#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080321B0();
extern u32 func_080D3914();
void func_080121EC(int arg0,u32 arg1,u32 arg2) {
  int *mem_ptr;
  int val;
  mem_ptr = *(int **)(*(int *)(arg0 + 4) + 0xa8);
  val = func_080D3914(mem_ptr,arg1,*(u32 *)(*mem_ptr + 0x40));
  if ((val != 0) && (*(u16 *)(val + 0x22) != arg2)) {
    func_080321B0(val,arg2);
  }
}
