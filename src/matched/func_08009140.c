#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800912C();
u32 func_08009140(u16 *arg0) {
  u16 val;
  val = func_0800912C();
  *arg0 = val;
  return arg0;
}
