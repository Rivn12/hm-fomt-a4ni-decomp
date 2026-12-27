#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_0805ED4C();
u32 func_0805FCD0(u32 *arg0,u32 *arg1,u32 arg2) {
  register u32 val;
  *arg0 = 0x080E79F8;
  arg0[1] = func_0805ED4C(func_080005D4(0x00006430),arg2);
  val = (u32)*arg1;
  *arg1 = 0;
  arg0[2] = val;
  return arg0;
}
