#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803EE94();
u32 func_0803F83C(int arg0,u32 arg1,u32 arg2) {
  func_0803EE94();
  *(u32 *)(arg0 + 0x34c) = 0x080E7824;
  *(u32 *)(arg0 + 0x350) = arg1;
  *(u32 *)(arg0 + 0x354) = arg2;
  *(u32 *)(arg0 + 0x358) = 0;
  return arg0;
}
