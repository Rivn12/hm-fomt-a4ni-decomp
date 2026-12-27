#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0809CD78(u32 *arg0) {
  int val;
  val = 0x3a;
  do {
    *arg0 = 0;
    arg0[1] = 0;
    arg0 = arg0 + 2;
    val = val + -1;
  } while (val != -1);
  return;
}
