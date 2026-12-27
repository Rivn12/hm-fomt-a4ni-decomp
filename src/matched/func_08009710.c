#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D374C();
extern u32 func_080D3750();
void func_08009710(int arg0) {
  func_080D374C(arg0,0x4000000,0x10);
  func_080D3750(arg0 + 0x40,0x04000040,0x04000005);
  *(u16 *)0x04000014 = *(u16 *)(arg0 + 0x14);
}
