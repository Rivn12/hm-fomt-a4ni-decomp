#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08038398();
void func_08038374(int arg0,u32 arg1,u32 arg2,u32 arg3,
             u32 arg4) {
  *(u8 *)(arg0 + 0x26) = 1;
  *(u32 *)(arg0 + 8) = arg1;
  *(u32 *)(arg0 + 0xc) = arg2;
  func_08038398(arg0,arg3,arg4);
}
