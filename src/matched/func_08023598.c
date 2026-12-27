#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B504();
extern u32 func_0809B50C();
u32 func_08023598(int arg0) {
  char val;
  u32 val2;
  val2 = 0;
  if (((*(short *)(arg0 + 4) == 2) &&
      (val = func_0809B50C(*(u32 *)(arg0 + 0x34)), val == '\0')) &&
     (val = func_0809B504(*(u32 *)(arg0 + 0x34)), val == '\0')) {
    val2 = 1;
  }
  return val2;
}
