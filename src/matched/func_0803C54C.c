#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803BDFC();
extern u32 func_0803C5B0();
u32 func_0803C54C(int arg0,u32 arg1,u32 arg2,u32 arg3,
             u32 arg4) {
  func_0803BDFC(arg0,0x80,0x88,0x70,0x18,arg1,arg2,arg3,arg4);
  *(u32 *)(arg0 + 4) = 0x080E77E0;
  func_0803C5B0(arg0 + 8);
  return arg0;
}
