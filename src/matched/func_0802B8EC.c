#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_08024974();
u32 func_0802B8EC(u32 arg0,u32 arg1) {
  u32 val;
  val = func_080005D4(200);
  return func_08024974(val,arg0,arg1);
}
