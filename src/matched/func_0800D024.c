#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800CE74();
extern u32 func_0800DA08();
u32 func_0800D024(int arg0) {
  char val;
  u32 val2;
  u32 val3;
  int val4;
  val2 = func_0800CE74();
  val4 = 0;
  val3 = 0;
  if (val3 < val2) {
    arg0 = arg0 + 0x2c;
    do {
      val = func_0800DA08(arg0);
      if (val == '\0') {
        val4 = val4 + 1;
      }
      arg0 = arg0 + 0x3c;
      val3 = val3 + 1;
    } while (val3 < val2);
  }
  return val4;
}
