#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0803205C(int arg0) {
  u32 val;
  val = 0;
  if ((*(char *)(arg0 + 0x3c) == '\a') || (*(char *)(arg0 + 0x3c) == '-')) {
    val = 1;
  }
  return val;
}
