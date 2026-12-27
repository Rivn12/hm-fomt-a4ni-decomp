#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0800C178(u8 *arg0) {
  if ((*arg0 & 3) != 0) {
    arg0[1] = arg0[1] | 0x20;
  }
}
