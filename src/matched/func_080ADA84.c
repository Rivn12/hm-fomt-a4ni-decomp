#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803A8A4();
extern u32 func_080A4698();
u32 func_080ADA84(u32 arg0,u32 arg1) {
  int val;
  func_0803A8A4(arg1,1,0,0,0);
  val = func_080A4698();
  return ((u32)*(u16 *)(val + 0x22) << 3);
}
