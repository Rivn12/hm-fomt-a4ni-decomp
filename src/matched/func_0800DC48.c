#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0800DC48(int arg0) {
  u32 val;
  if (*(char *)(arg0 + 1) == '\0') {
    val = 0;
  }
  else {
    val = (u8)*(s32 *)(arg0 + 1);
  }
  return val;
}
