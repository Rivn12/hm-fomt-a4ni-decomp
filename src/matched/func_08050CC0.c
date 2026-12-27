#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_0804F288();
u32 func_08050CC0(u32 *arg0,u32 arg1,u32 arg2,u32 arg3,
             u32 arg4,u32 arg5,u32 arg6) {
  u32 val;
  val = func_080005D4(0x00000554);
  val = func_0804F288(val,arg1,arg2,arg3,arg4,arg5,arg6);
  *arg0 = val;
  return arg0;
}
