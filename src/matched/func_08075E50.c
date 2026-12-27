#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_08075E50(int arg0,u32 arg1,u32 arg2,u32 arg3,
             u32 arg4,u32 arg5,u32 arg6) {
  *(u32 *)(arg0 + 0xc) = arg1;
  *(u32 *)(arg0 + 0x10) = arg2;
  *(u32 *)(arg0 + 0x14) = arg3;
  *(u32 *)(arg0 + 0x18) = arg4;
  *(u32 *)(arg0 + 0x1c) = arg5;
  *(u32 *)(arg0 + 0x20) = arg6;
}
