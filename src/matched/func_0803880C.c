#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080390D0();
u32 func_0803880C(int arg0) {
  u32 val;
  if (*(int *)(arg0 + 0x10) == 0) {
    val = 0;
  }
  else {
    val = func_080390D0();
  }
  return val;
}
