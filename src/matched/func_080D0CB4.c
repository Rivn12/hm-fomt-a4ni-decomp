#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_080D0CB4(int arg0,char *arg1) {
  u32 val;
  val = 0;
  if ((*arg1 == *(char *)(arg0 + 2)) && (arg1[1] == *(char *)(arg0 + 3))) {
    val = 1;
  }
  return val;
}
