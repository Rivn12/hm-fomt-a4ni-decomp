#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080A4698();
extern u32 func_080D102C();
void func_080A5EA0(int arg0) {
  u32 *mem_ptr;
  mem_ptr = (u32 *)func_080A4698(*(u32 *)(arg0 + 4));
  func_080D102C(*mem_ptr,0x6000000);
}
