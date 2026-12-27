#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0809CDEC(int *arg0) {
  u32 val = 0;
  u32 val2;
  for (val2 = 8; val2 <= 0x3a; val2++) {
    val += arg0[val2 * 2];
    if (val > 0x3B9AC9FF) {
      val = 0x3B9ACA00;
    }
  }
  return val;
}
