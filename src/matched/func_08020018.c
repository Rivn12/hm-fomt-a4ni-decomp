#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D0EDA();
u32 func_08020018(int arg0) {
  int val;
  val = func_080D0EDA(arg0 * arg0 * 0x1b0,0x0000F424);
  return val + 0x30;
}
