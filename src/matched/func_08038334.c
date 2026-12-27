#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_0803853C();
u32 func_08038334(u32 arg0) {
  u32 val;
  val = func_080005D4(0x48);
  return func_0803853C(val,arg0);
}
