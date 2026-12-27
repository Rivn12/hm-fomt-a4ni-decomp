#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_08035AE0(int arg0) {
  u32 val;
  val = 0;
  if ((*(u16 *)(arg0 + 4) == 0x1d) && (*(short *)(arg0 + 0xe) < 0x38)) {
    val = 1;
  }
  return val;
}
