#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08038EA0();
u32 func_080387D8(int arg0) {
  u32 val;
  if (*(int *)(arg0 + 0x10) == 0) {
    val = 1;
  }
  else {
    val = func_08038EA0();
  }
  return val;
}
