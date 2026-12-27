#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0804EA58(u32 *arg0,u32 arg1,u16 arg2,u32 arg3,
                  u32 arg4,u16 arg5,u32 arg6) {
  *arg0 = 0;
  arg0[1] = 0;
  arg0[2] = 0x080E7868;
  arg0[3] = arg1;
  *(u16 *)((int)arg0 + 0x12) = arg2;
  arg0[5] = arg3;
  arg0[6] = arg4;
  *(u16 *)(arg0 + 4) = arg5;
  arg0[7] = arg6;
  return;
}
