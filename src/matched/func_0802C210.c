#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_0802B9C0();
u32 func_0802C210(u32 arg0) {
  u32 val;
  val = func_080005D4(0x5c);
  return func_0802B9C0(val,arg0);
}
