#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800FFD0();
u32 func_0803911C(int arg0) {
  int val;
  val = func_0800FFD0(*(u32 *)(arg0 + 0x18));
  return ((u32)(val == 0x1e));
}
