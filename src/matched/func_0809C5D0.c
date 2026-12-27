#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0809C5D0(u32 *arg0,u32 arg1) {
  if (arg1 < 0xe) {
    *arg0 = *arg0 & ~(1 << (arg1 & 0x1f));
  }
}
