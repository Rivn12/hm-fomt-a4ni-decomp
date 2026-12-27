#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_080782C4(u32 arg0,u32 arg1,u32 arg2,int arg3) {
  u32 val;
  val = 0;
  if ((((*(u8 *)(arg3 + 0x10) <= arg1) && (arg1 <= *(u8 *)(arg3 + 0x12))) &&
      (*(u8 *)(arg3 + 0x11) <= arg2)) && (arg2 <= *(u8 *)(arg3 + 0x13))) {
    val = 1;
  }
  return val;
}
