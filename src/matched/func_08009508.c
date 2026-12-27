#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080093A0();
s16 func_08009508(int arg0, short arg1) {
  int local_a;
  s16 val;
  local_a = arg0 + 0xc;
  val = func_080093A0(local_a, (int)arg1);
  return val;
}
