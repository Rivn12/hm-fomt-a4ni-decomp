#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_08004EFC();
u32 func_0800598C(u32 *arg0,u32 arg1,u32 arg2,u32 arg3,
             u32 arg4) {
  u32 val;
  *arg0 = 0x080E5AA4;
  val = func_080005D4(0x00001A78);
  val = func_08004EFC(val,arg1,arg2,arg3,arg4);
  arg0[1] = val;
  return arg0;
}
