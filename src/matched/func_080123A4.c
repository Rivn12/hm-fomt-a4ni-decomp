#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3910();
void func_080123A4(int arg0) {
  char val;
  int *mem_ptr;
  int val2;
  val2 = *(int *)(arg0 + 4);
  mem_ptr = *(int **)(val2 + 0xa8);
  val = func_080D3910(mem_ptr,*(u32 *)(*mem_ptr + 0x28));
  if (val == '\0') {
    *(u32 *)(val2 + 0x9c) = 0x17;
  }
}
