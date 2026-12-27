#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D11E4();
u32 func_08010348(void) {
  int val;
  do {
    val = func_080D11E4();
  } while (val == 0);
  return;
}
