#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D101C();
u16 func_08000540(u32 arg0,u16 arg1) {
  u32 val;
  val = func_080D101C(arg0,arg1);
  return val;
}
