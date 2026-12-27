#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_080A3E70(u32 *arg0,u32 *arg1,u32 arg2,u32 arg3,
                  u8 arg4) {
  u32 val;
  *arg0 = 0x080E82C8;
  val = *arg1;
  *arg1 = 0;
  arg0[1] = val;
  arg0[2] = arg2;
  arg0[3] = arg3;
  *(u8 *)(arg0 + 4) = arg4;
  return;
}
