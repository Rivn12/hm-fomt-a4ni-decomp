#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_0803B8CC();
u32 func_0803BDFC(u32 *arg0,u32 arg1,u32 arg2,u32 arg3,
             u32 arg4,u32 arg5,u32 arg6,u32 arg7,
             u32 arg8) {
  u32 val;
  arg0[1] = 0x080E7778;
  val = func_080005D4(100);
  val = func_0803B8CC(val,arg1,arg2,arg3,arg4,arg5,arg6,arg7,arg8);
  *arg0 = val;
  return arg0;
}
