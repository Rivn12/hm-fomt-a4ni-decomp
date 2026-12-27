#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080004F4();
u16 func_0800050C(u16 arg0) {
  u32 val;
  *(u16 *)0x04000202 = arg0;
  val = func_080004F4(arg0);
  return val;
}
