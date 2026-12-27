#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800DF50();
u32 func_0800E010(int arg0) {
  func_0800DF50(arg0,0x5f);
  *(u8 *)(arg0 + 1) = 0;
  return arg0;
}
