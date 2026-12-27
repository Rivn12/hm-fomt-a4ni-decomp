#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_080507D0(u32 arg0,int arg1) {
  if (7 < arg0) {
    arg0 = 0;
  }
  if (5 < arg1 - 1U) {
    arg1 = 1;
  }
  return ((u32)*(u8 *)(arg0 * 6 + arg1 + 0x080F9F3C));
}
