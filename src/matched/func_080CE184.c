#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_080CE184(u32 arg0,int arg1,int arg2) {
  int val;
  if (arg1 < 9) {
    val = arg2 * 8 + -1;
  }
  else {
    val = arg2 * 8 + -10;
  }
  return arg1 + val;
}
