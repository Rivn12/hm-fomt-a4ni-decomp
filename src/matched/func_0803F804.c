#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803EE94();
u32 func_0803F804(int arg0,u32 arg1) {
  func_0803EE94();
  *(u32 *)(arg0 + 0x34c) = 0x080E7824;
  *(u32 *)(arg0 + 0x350) = arg1;
  *(u32 *)(arg0 + 0x354) = 0;
  *(u32 *)(arg0 + 0x358) = 0;
  return arg0;
}
