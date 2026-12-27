#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_08011524(int arg0) {
  u32 val;
  val = 0;
  if ((*(int *)(arg0 + 4) != 0x10) && (*(char *)(arg0 + 8) == '\0')) {
    val = 1;
  }
  return val;
}
