#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800C570();
extern u32 func_0800CCB8();
u32 func_0800C630(int arg0) {
  u32 val;
  int val2;
  u32 val3;
  int val4;
  val = func_0800C570();
  val4 = 0;
  val3 = 0;
  if (val3 < val) {
    arg0 = arg0 + 0x18;
    do {
      val2 = func_0800CCB8(arg0);
      if (val2 != 0) {
        val4 = val4 + 1;
      }
      arg0 = arg0 + 0x30;
      val3 = val3 + 1;
    } while (val3 < val);
  }
  return val4;
}
