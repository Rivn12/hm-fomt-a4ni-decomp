#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
void func_080121C4(int arg0,u32 arg1) {
  int val;
  int val2;
  val2 = *(int *)(arg0 + 4);
  val = func_080D3914(*(int **)(val2 + 0xa8),arg1,
                          *(u32 *)(**(int **)(val2 + 0xa8) + 0x40));
  *(int *)(val2 + 0xe4) = val;
  if (val != 0) {
    *(u32 *)(val2 + 0x9c) = 0x16;
  }
}
