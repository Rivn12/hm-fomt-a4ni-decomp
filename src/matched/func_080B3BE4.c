#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_080ADF6C();
u32 func_080B3BE4(u32 *arg0,u32 arg1) {
  u32 val;
  *arg0 = 0x080E850C;
  val = func_080005D4(0x0000093C);
  val = func_080ADF6C(val,arg1);
  arg0[1] = val;
  return arg0;
}
