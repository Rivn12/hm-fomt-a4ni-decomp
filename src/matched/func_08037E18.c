#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800FFE0();
extern u32 func_0801FD78();
u32 func_08037E18(int arg0,u32 arg1,u32 arg2) {
  u8 auStack_18 [8];
  func_0800FFE0(auStack_18,arg2);
  func_0801FD78(arg0,arg1,auStack_18);
  *(u32 *)(arg0 + 0x14) = 0x080E73FC;
  *(u32 *)(arg0 + 0x18) = arg2;
  return arg0;
}
