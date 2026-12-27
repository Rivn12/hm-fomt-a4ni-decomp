#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800C048();
void func_0800C27C(u8 *arg0) {
  int val;
  if (((*arg0 & 3) != 0) && (val = func_0800C048(arg0), val != 0)) {
    arg0[4] = arg0[4] | 0x80;
  }
}
