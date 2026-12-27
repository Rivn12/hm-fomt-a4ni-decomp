#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0804ED7C(u32 *arg0,u32 arg1,u32 arg2,u16 arg3,
                  u16 arg4,u32 arg5) {
  *arg0 = 0;
  arg0[1] = 0;
  arg0[2] = 0x080E7858;
  arg0[3] = arg1;
  arg0[4] = arg2;
  *(u16 *)(arg0 + 5) = arg3;
  *(u16 *)((int)arg0 + 0x16) = arg4;
  arg0[6] = arg5;
  return;
}
