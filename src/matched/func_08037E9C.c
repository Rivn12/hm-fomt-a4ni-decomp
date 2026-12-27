#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080005D4();
extern u32 func_08037EF0();
u32 func_08037E9C(u32 arg0) {
  u32 val;
  val = func_080005D4(0x58);
  return func_08037EF0(val,arg0);
}
