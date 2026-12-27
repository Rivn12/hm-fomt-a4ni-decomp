#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080A1EA8();
u32 func_080A1ED4(int arg0) {
  u32 val;
  val = func_080A1EA8();
  return ((int)(u32)*(u8 *)(arg0 + (val >> 3)) >> (val & 7)) &
         0xffffffff00000001;
}
