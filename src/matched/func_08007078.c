#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_08005A58();
u32 func_08007078(u32 *arg0,u32 arg1,u32 arg2) {
  u32 val;
  *arg0 = 0x080E5AC0;
  val = func_080005D4(0x00004640);
  val = func_08005A58(val,arg1,arg2);
  arg0[1] = val;
  return arg0;
}
