#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_08078E40();
u32 func_0807B038(u32 *arg0,u32 *arg1,u32 arg2,u32 arg3) {
  u32 val;
  *arg0 = 0x080E7BDC;
  arg0[1] = func_08078E40(func_080005D4(0x00000A74),arg2,arg3);
  val = *arg1;
  *arg1 = 0;
  arg0[2] = val;
  return arg0;
}
